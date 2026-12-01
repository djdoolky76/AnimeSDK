#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class IKFCPPKINNC;
namespace System { class String; }

#define PHBBDKJEDBB_JLDBPPPHGGP_KDFDDADBPLK_OFFSET UNITYSDK_OFFSET(0x13116E10)
#define PHBBDKJEDBB_JLDBPPPHGGP__CTOR_OFFSET UNITYSDK_OFFSET(0x13116E00)

inline static constexpr unsigned int PHBBDKJEDBB_JLDBPPPHGGP_TypeDefinitionIndex = 53674;

class PHBBDKJEDBB_JLDBPPPHGGP : public ::System::Object
{
public:
	::IKFCPPKINNC* EFDONELEJPB; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PHBBDKJEDBB_JLDBPPPHGGP__CTOR_OFFSET))(this);
	}

	::System::String* KDFDDADBPLK()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PHBBDKJEDBB_JLDBPPPHGGP_KDFDDADBPLK_OFFSET))(this);
	}
};
