#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JIFIKDEMJAD.h"

class OOFOBNLCBGK;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define HLDCDFCLELD_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x16C2BEC0)
#define HLDCDFCLELD_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x16C2C150)
#define HLDCDFCLELD_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x16C2C0D0)
#define HLDCDFCLELD_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x16C2C1F0)
#define HLDCDFCLELD_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x16C2BE80)
#define HLDCDFCLELD__CTOR_OFFSET UNITYSDK_OFFSET(0x16C2C1A0)

inline static constexpr unsigned int HLDCDFCLELD_TypeDefinitionIndex = 10509;

class HLDCDFCLELD
{
public:
	::JIFIKDEMJAD KCEHKENCMFF; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x38
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::Il2CppArray<::OOFOBNLCBGK*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HLDCDFCLELD__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HLDCDFCLELD_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + HLDCDFCLELD_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HLDCDFCLELD_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HLDCDFCLELD_HLAKNAIHFME_OFFSET))(this);
	}

	::OOFOBNLCBGK* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::OOFOBNLCBGK*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HLDCDFCLELD_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
