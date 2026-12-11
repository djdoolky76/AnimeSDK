#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Observable/ObsMemberKind.h"

namespace System { class String; }
namespace System::Reflection { class MemberInfo; }

#define B1E3D6806C181F4C__CTOR_OFFSET UNITYSDK_OFFSET(0x13CBA280)

inline static constexpr unsigned int B1E3D6806C181F4C_TypeDefinitionIndex = 60804;

class B1E3D6806C181F4C : public ::System::Object
{
public:
	::Il2CppArray<::System::String*>* BA28935D99E4580F; // 0x10
	::System::Reflection::MemberInfo* A4678B1BA9723A1E; // 0x18
	::System::String* F325BAABE7C68AF8; // 0x20
	::System::String* BE27295AFE4B30BC; // 0x28
	::miHoYo::HYG::Observable::ObsMemberKind AC40A4EEFE9F9793; // 0x30
	::System::Boolean BF9C04FB88C99323; // 0x34
	::System::Boolean BD7699026C7EAC74; // 0x35

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B1E3D6806C181F4C__CTOR_OFFSET))(this);
	}
};
