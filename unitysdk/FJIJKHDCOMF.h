#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AOEJLKAEOOP.h"

class HHIGCAFKAIJ;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define FJIJKHDCOMF_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x145BAB60)
#define FJIJKHDCOMF_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x145BADF0)
#define FJIJKHDCOMF_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x145BAD70)
#define FJIJKHDCOMF_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x145BAE90)
#define FJIJKHDCOMF_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x145BAB20)
#define FJIJKHDCOMF__CTOR_OFFSET UNITYSDK_OFFSET(0x145BAE40)

inline static constexpr unsigned int FJIJKHDCOMF_TypeDefinitionIndex = 10261;

class FJIJKHDCOMF
{
public:
	::AOEJLKAEOOP KCEHKENCMFF; // 0x20
	::Il2CppArray<::HHIGCAFKAIJ*>* LHGKCHCNPEH; // 0x38
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FJIJKHDCOMF__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FJIJKHDCOMF_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + FJIJKHDCOMF_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FJIJKHDCOMF_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FJIJKHDCOMF_HLAKNAIHFME_OFFSET))(this);
	}

	::HHIGCAFKAIJ* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::HHIGCAFKAIJ*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FJIJKHDCOMF_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
