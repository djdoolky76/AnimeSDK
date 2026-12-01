#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class JELNGDKJAKH_PAPPACIFDJL;
class LICBIBLHJLA;

#define JELNGDKJAKH_OOGOGJLBGAK_JDLMGLLKIJF_OFFSET UNITYSDK_OFFSET(0x2028BBC0)
#define JELNGDKJAKH_OOGOGJLBGAK__CTOR_OFFSET UNITYSDK_OFFSET(0x2028BBB0)

inline static constexpr unsigned int JELNGDKJAKH_OOGOGJLBGAK_TypeDefinitionIndex = 100550;

class JELNGDKJAKH_OOGOGJLBGAK : public ::System::Object
{
public:
	::JELNGDKJAKH_PAPPACIFDJL* FKJKLFMLNDC; // 0x10
	::LICBIBLHJLA* BGDMKPFLJNI; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JELNGDKJAKH_OOGOGJLBGAK__CTOR_OFFSET))(this);
	}

	::System::Void JDLMGLLKIJF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JELNGDKJAKH_OOGOGJLBGAK_JDLMGLLKIJF_OFFSET))(this);
	}
};
