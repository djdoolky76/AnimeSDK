#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BLDMLBBFJHO.h"

class EGIGINPJPDE;
class NNOGKOIJLAE;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define EJJJEOGCBEK_BAFJFFOCDAC_OFFSET UNITYSDK_OFFSET(0x21275D30)
#define EJJJEOGCBEK_CJNNEEGCDGC_OFFSET UNITYSDK_OFFSET(0x212757E0)
#define EJJJEOGCBEK_GCIKCBLGANE_OFFSET UNITYSDK_OFFSET(0x21275610)
#define EJJJEOGCBEK_GDDIMPMOOGC_OFFSET UNITYSDK_OFFSET(0x21275B00)
#define EJJJEOGCBEK_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x21275550)
#define EJJJEOGCBEK_TOSTRING_OFFSET UNITYSDK_OFFSET(0x21275820)
#define EJJJEOGCBEK__CTOR_OFFSET UNITYSDK_OFFSET(0x212754B0)

inline static constexpr unsigned int EJJJEOGCBEK_TypeDefinitionIndex = 99113;

class EJJJEOGCBEK : public ::BLDMLBBFJHO
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::NNOGKOIJLAE*>* MOCFOEJDEBF; // 0x18
	::System::Int32 CNMGEIICHFH; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EJJJEOGCBEK__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::EGIGINPJPDE* BPCOEFHKJDL)
	{
		return ((::System::Void(*)(::PVOID, ::EGIGINPJPDE*))((::PBYTE)hIl2Cpp + EJJJEOGCBEK_PJOICDKBJKE_OFFSET))(this, BPCOEFHKJDL);
	}

	::System::Void CJNNEEGCDGC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EJJJEOGCBEK_CJNNEEGCDGC_OFFSET))(this);
	}

	::System::String* ToString()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EJJJEOGCBEK_TOSTRING_OFFSET))(this);
	}

	::NNOGKOIJLAE* GDDIMPMOOGC()
	{
		return ((::NNOGKOIJLAE*(*)(::PVOID))((::PBYTE)hIl2Cpp + EJJJEOGCBEK_GDDIMPMOOGC_OFFSET))(this);
	}

	::System::Void GCIKCBLGANE(::Il2CppArray<::NNOGKOIJLAE*>* PHHDCIKMJBO)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::NNOGKOIJLAE*>*))((::PBYTE)hIl2Cpp + EJJJEOGCBEK_GCIKCBLGANE_OFFSET))(this, PHHDCIKMJBO);
	}

	::System::String* BAFJFFOCDAC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EJJJEOGCBEK_BAFJFFOCDAC_OFFSET))(this);
	}
};
