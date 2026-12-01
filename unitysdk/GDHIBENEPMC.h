#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JOKMLKDHJFN.h"

class JFMONEHOJEH;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define GDHIBENEPMC_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1904BA80)
#define GDHIBENEPMC_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1904BD10)
#define GDHIBENEPMC_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1904BC90)
#define GDHIBENEPMC_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1904BDB0)
#define GDHIBENEPMC_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1904BA40)
#define GDHIBENEPMC__CTOR_OFFSET UNITYSDK_OFFSET(0x1904BD60)

inline static constexpr unsigned int GDHIBENEPMC_TypeDefinitionIndex = 15174;

class GDHIBENEPMC
{
public:
	::Il2CppArray<::JFMONEHOJEH*>* LHGKCHCNPEH; // 0x20
	::JOKMLKDHJFN KCEHKENCMFF; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GDHIBENEPMC__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GDHIBENEPMC_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + GDHIBENEPMC_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GDHIBENEPMC_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GDHIBENEPMC_HLAKNAIHFME_OFFSET))(this);
	}

	::JFMONEHOJEH* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::JFMONEHOJEH*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GDHIBENEPMC_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
