#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FB606731043CA770.h"
#include "unitysdk/System/Object.h"

class FB765766616BADED;
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System { template <typename T> class Action_1; }
namespace UnityEngine { class GameObject; }

#define FB765766616BADED_AB67A42707C5E0AD_B0DA35DC8BD6A86C_OFFSET UNITYSDK_OFFSET(0x8C5D120)
#define FB765766616BADED_AB67A42707C5E0AD__CTOR_OFFSET UNITYSDK_OFFSET(0x8C5CE40)

inline static constexpr unsigned int FB765766616BADED_AB67A42707C5E0AD_TypeDefinitionIndex = 2153;

class FB765766616BADED_AB67A42707C5E0AD : public ::System::Object
{
public:
	::FB765766616BADED* BC616BB28EA26010; // 0x10
	::System::Action_2<::System::Boolean, ::UnityEngine::GameObject*>* E9D9847C62D99D1C; // 0x18
	::System::Action_1<::FB606731043CA770>* A887F9E0204CEED3; // 0x20
	::System::Object* E553CA4E42F776CD; // 0x28
	::System::Int32 E5CFD9123B8D1489; // 0x30
	::System::Int32 ACDFE111E033FD49; // 0x34

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FB765766616BADED_AB67A42707C5E0AD__CTOR_OFFSET))(this);
	}

	::System::Void B0DA35DC8BD6A86C(::FB606731043CA770 E60C781D5FF2FD9B)
	{
		return ((::System::Void(*)(::PVOID, ::FB606731043CA770))((::PBYTE)hIl2Cpp + FB765766616BADED_AB67A42707C5E0AD_B0DA35DC8BD6A86C_OFFSET))(this, E60C781D5FF2FD9B);
	}
};
