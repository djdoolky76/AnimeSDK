#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PAKCKAGEIAP.h"

class MBBLMIGFEDI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define DPEMLPEPBLM_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1535C040)
#define DPEMLPEPBLM_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1535C2D0)
#define DPEMLPEPBLM_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1535C250)
#define DPEMLPEPBLM_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1535C370)
#define DPEMLPEPBLM_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1535C000)
#define DPEMLPEPBLM__CTOR_OFFSET UNITYSDK_OFFSET(0x1535C320)

inline static constexpr unsigned int DPEMLPEPBLM_TypeDefinitionIndex = 11787;

class DPEMLPEPBLM
{
public:
	::PAKCKAGEIAP KCEHKENCMFF; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x38
	::Il2CppArray<::MBBLMIGFEDI*>* LHGKCHCNPEH; // 0x40
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DPEMLPEPBLM__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DPEMLPEPBLM_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + DPEMLPEPBLM_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DPEMLPEPBLM_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DPEMLPEPBLM_HLAKNAIHFME_OFFSET))(this);
	}

	::MBBLMIGFEDI* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::MBBLMIGFEDI*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DPEMLPEPBLM_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
