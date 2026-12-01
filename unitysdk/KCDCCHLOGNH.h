#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JPJHAGBDBFN.h"
#include "unitysdk/System/ValueTuple_2.h"

class CNOABPCEODI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define KCDCCHLOGNH_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x18D596F0)
#define KCDCCHLOGNH_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x18D59950)
#define KCDCCHLOGNH_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x18D598D0)
#define KCDCCHLOGNH_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x18D599F0)
#define KCDCCHLOGNH_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x18D596B0)
#define KCDCCHLOGNH__CTOR_OFFSET UNITYSDK_OFFSET(0x18D599A0)

inline static constexpr unsigned int KCDCCHLOGNH_TypeDefinitionIndex = 11823;

class KCDCCHLOGNH
{
public:
	::Il2CppArray<::CNOABPCEODI*>* LHGKCHCNPEH; // 0x20
	::JPJHAGBDBFN KCEHKENCMFF; // 0x28
	::System::Collections::Generic::HashSet_1<::System::ValueTuple_2<::System::Int32, ::System::Int32>>* LIBIBMJKNIP; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>*>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KCDCCHLOGNH__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KCDCCHLOGNH_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + KCDCCHLOGNH_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KCDCCHLOGNH_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KCDCCHLOGNH_HLAKNAIHFME_OFFSET))(this);
	}

	::CNOABPCEODI* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI, ::System::Int32 CPHJOACCOKO)
	{
		return ((::CNOABPCEODI*(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + KCDCCHLOGNH_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI, CPHJOACCOKO);
	}
};
