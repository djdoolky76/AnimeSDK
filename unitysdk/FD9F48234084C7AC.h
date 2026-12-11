#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class Queue_1; }
namespace UnityEngine { class BoxCollider; }
namespace UnityEngine { class Transform; }

#define FD9F48234084C7AC_B69A70CE8D0EB9BF_OFFSET UNITYSDK_OFFSET(0xB461F30)
#define FD9F48234084C7AC_BA032A7C4D66F3DD_OFFSET UNITYSDK_OFFSET(0xB4628F0)
#define FD9F48234084C7AC_E2B444C7D1A6EE67_OFFSET UNITYSDK_OFFSET(0xB461F40)
#define FD9F48234084C7AC_E9704F0AE7A959E9_OFFSET UNITYSDK_OFFSET(0xB462620)
#define FD9F48234084C7AC_F9F7B2FD87445509_OFFSET UNITYSDK_OFFSET(0xB4622D0)
#define FD9F48234084C7AC__CTOR_OFFSET UNITYSDK_OFFSET(0xB4624D0)

inline static constexpr unsigned int FD9F48234084C7AC_TypeDefinitionIndex = 933;

class FD9F48234084C7AC : public ::System::Object
{
public:
	::UnityEngine::Transform* BB729E75940C8F42; // 0x10
	::System::Collections::Generic::Queue_1<::UnityEngine::BoxCollider*>* E9F88DA3564AE5D6; // 0x18
	::System::Int32 FC1CC5D6D2065AB4; // 0x20
	::System::Int32 A4ABCBDF0E5AEE68; // 0x24

	::System::Void _ctor(::UnityEngine::Transform* F7BA1EDE6313C5FB, ::System::Int32 A6FFAC1D61599D03)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*, ::System::Int32))((::PBYTE)hIl2Cpp + FD9F48234084C7AC__CTOR_OFFSET))(this, F7BA1EDE6313C5FB, A6FFAC1D61599D03);
	}

	::System::Int32 B69A70CE8D0EB9BF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FD9F48234084C7AC_B69A70CE8D0EB9BF_OFFSET))(this);
	}

	::UnityEngine::BoxCollider* E2B444C7D1A6EE67()
	{
		return ((::UnityEngine::BoxCollider*(*)(::PVOID))((::PBYTE)hIl2Cpp + FD9F48234084C7AC_E2B444C7D1A6EE67_OFFSET))(this);
	}

	::System::Void F9F7B2FD87445509()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FD9F48234084C7AC_F9F7B2FD87445509_OFFSET))(this);
	}

	::System::Int32 BA032A7C4D66F3DD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FD9F48234084C7AC_BA032A7C4D66F3DD_OFFSET))(this);
	}

	::System::Void E9704F0AE7A959E9(::UnityEngine::BoxCollider* AFC9CD7A1B394C34)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::BoxCollider*))((::PBYTE)hIl2Cpp + FD9F48234084C7AC_E9704F0AE7A959E9_OFFSET))(this, AFC9CD7A1B394C34);
	}
};
