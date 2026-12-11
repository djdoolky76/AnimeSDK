#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class Material; }

#define A09143AD784049C0_EFAEFF749601ED74__CTOR_OFFSET UNITYSDK_OFFSET(0x8C29C30)

inline static constexpr unsigned int A09143AD784049C0_EFAEFF749601ED74_TypeDefinitionIndex = 2074;

class A09143AD784049C0_EFAEFF749601ED74 : public ::System::Object
{
public:
	::Il2CppArray<::UnityEngine::Material*>* A1CCD4C2E0912B33; // 0x10
	::Il2CppArray<::UnityEngine::Material*>* EBDF938D307DBA86; // 0x18
	::System::Int32 A8DAF994CB997565; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A09143AD784049C0_EFAEFF749601ED74__CTOR_OFFSET))(this);
	}
};
