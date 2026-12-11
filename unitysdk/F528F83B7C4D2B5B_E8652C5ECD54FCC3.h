#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class F528F83B7C4D2B5B;
namespace System { template <typename T> class Action_1; }
namespace UnityEngine { class Texture2D; }

#define F528F83B7C4D2B5B_E8652C5ECD54FCC3_BC83EDDFD1F0676B_OFFSET UNITYSDK_OFFSET(0xA2381F0)
#define F528F83B7C4D2B5B_E8652C5ECD54FCC3__CTOR_OFFSET UNITYSDK_OFFSET(0xA2346A0)

inline static constexpr unsigned int F528F83B7C4D2B5B_E8652C5ECD54FCC3_TypeDefinitionIndex = 24249;

class F528F83B7C4D2B5B_E8652C5ECD54FCC3 : public ::System::Object
{
public:
	::UnityEngine::Texture2D* FCB33209A692E773; // 0x10
	::F528F83B7C4D2B5B* BC616BB28EA26010; // 0x18
	::System::Action_1<::UnityEngine::Texture2D*>* B3D271288425E9AB; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F528F83B7C4D2B5B_E8652C5ECD54FCC3__CTOR_OFFSET))(this);
	}

	::System::Void BC83EDDFD1F0676B(::System::Int32 A315CCB7B9A70099, ::UnityEngine::Texture2D* E61A2EEE1E3B2FB2)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::UnityEngine::Texture2D*))((::PBYTE)hIl2Cpp + F528F83B7C4D2B5B_E8652C5ECD54FCC3_BC83EDDFD1F0676B_OFFSET))(this, A315CCB7B9A70099, E61A2EEE1E3B2FB2);
	}
};
