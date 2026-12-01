#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class OMAEGAOCBAK;
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define ODOANEALKIJ_GKIGNIHNGPP_OFFSET UNITYSDK_OFFSET(0x1956C2D0)
#define ODOANEALKIJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1956C290)

inline static constexpr unsigned int ODOANEALKIJ_TypeDefinitionIndex = 49878;

class ODOANEALKIJ : public ::System::Object
{
public:
	::Il2CppArray<::System::Int32>* ENAMPHDPHPE; // 0x10
	::System::Collections::Generic::IReadOnlyList_1<::OMAEGAOCBAK*>* BAOHAILCMHP; // 0x18
	::System::Boolean FDEODCLILEB; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ODOANEALKIJ__CTOR_OFFSET))(this);
	}

	::System::Boolean GKIGNIHNGPP()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ODOANEALKIJ_GKIGNIHNGPP_OFFSET))(this);
	}
};
