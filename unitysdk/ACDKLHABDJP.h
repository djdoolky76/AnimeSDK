#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NAJCAKICOIJ.h"
#include "unitysdk/System/ValueTuple_2.h"

class OGKPJMCOMEH;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define ACDKLHABDJP_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x185E1430)
#define ACDKLHABDJP_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x185E1690)
#define ACDKLHABDJP_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x185E1610)
#define ACDKLHABDJP_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x185E16E0)
#define ACDKLHABDJP_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x185E13F0)
#define ACDKLHABDJP__CTOR_OFFSET UNITYSDK_OFFSET(0x185E13A0)

inline static constexpr unsigned int ACDKLHABDJP_TypeDefinitionIndex = 14946;

class ACDKLHABDJP
{
public:
	::NAJCAKICOIJ KCEHKENCMFF; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>*>* LHHFGGHNIKL; // 0x38
	::System::Collections::Generic::HashSet_1<::System::ValueTuple_2<::System::Int32, ::System::Int32>>* LIBIBMJKNIP; // 0x40
	::Il2CppArray<::OGKPJMCOMEH*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ACDKLHABDJP__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ACDKLHABDJP_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + ACDKLHABDJP_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ACDKLHABDJP_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ACDKLHABDJP_HLAKNAIHFME_OFFSET))(this);
	}

	::OGKPJMCOMEH* KEPAGLBPLBM(::System::Int32 BMPIDKKJPFN, ::System::Int32 ABJAJGKOAFC)
	{
		return ((::OGKPJMCOMEH*(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + ACDKLHABDJP_KEPAGLBPLBM_OFFSET))(this, BMPIDKKJPFN, ABJAJGKOAFC);
	}
};
