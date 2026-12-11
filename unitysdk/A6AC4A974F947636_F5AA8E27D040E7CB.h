#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/A6AC4A974F947636_PartAction.h"
#include "unitysdk/A6AC4A974F947636_PartPublishStatus.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Material; }

#define A6AC4A974F947636_F5AA8E27D040E7CB__CTOR_OFFSET UNITYSDK_OFFSET(0xCD3EBE0)

inline static constexpr unsigned int A6AC4A974F947636_F5AA8E27D040E7CB_TypeDefinitionIndex = 16138;

class A6AC4A974F947636_F5AA8E27D040E7CB : public ::System::Object
{
public:
	::Il2CppArray<::UnityEngine::Material*>* EB7C79522505F864; // 0x10
	::Il2CppArray<::System::Int32>* E25FC4856865DEA7; // 0x18
	::System::Collections::Generic::List_1<::System::Object*>* BEEBA3D06D3EA6BD; // 0x20
	::A6AC4A974F947636_PartPublishStatus F5797768682DE066; // 0x28
	::A6AC4A974F947636_PartAction A901C34D6A4435E7; // 0x2C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A6AC4A974F947636_F5AA8E27D040E7CB__CTOR_OFFSET))(this);
	}
};
