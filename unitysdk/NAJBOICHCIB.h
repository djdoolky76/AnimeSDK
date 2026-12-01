#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KIIGPHGLHJM.h"

class EMNEABNDIDO;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define NAJBOICHCIB_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x177350B0)
#define NAJBOICHCIB_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x17735340)
#define NAJBOICHCIB_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x177352C0)
#define NAJBOICHCIB_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x177353E0)
#define NAJBOICHCIB_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x17735070)
#define NAJBOICHCIB__CTOR_OFFSET UNITYSDK_OFFSET(0x17735390)

inline static constexpr unsigned int NAJBOICHCIB_TypeDefinitionIndex = 13350;

class NAJBOICHCIB
{
public:
	::KIIGPHGLHJM KCEHKENCMFF; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x38
	::Il2CppArray<::EMNEABNDIDO*>* LHGKCHCNPEH; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAJBOICHCIB__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NAJBOICHCIB_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + NAJBOICHCIB_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAJBOICHCIB_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAJBOICHCIB_HLAKNAIHFME_OFFSET))(this);
	}

	::EMNEABNDIDO* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::EMNEABNDIDO*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NAJBOICHCIB_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
