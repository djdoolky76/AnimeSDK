#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/GameSceneData.h"

namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define A98A325C5DEF48DE_A2A07009606FEC3C_OFFSET UNITYSDK_OFFSET(0x9E2C3B0)
#define A98A325C5DEF48DE_A63EBBE2AF894E37_OFFSET UNITYSDK_OFFSET(0x9E2C2E0)
#define A98A325C5DEF48DE_FC786C1502893C33_OFFSET UNITYSDK_OFFSET(0x9E2C480)
#define A98A325C5DEF48DE_FD4D96739E1EEB3D_OFFSET UNITYSDK_OFFSET(0x9E2C5E0)
#define A98A325C5DEF48DE__CTOR_OFFSET UNITYSDK_OFFSET(0x9E2C550)

inline static constexpr unsigned int A98A325C5DEF48DE_TypeDefinitionIndex = 23100;

class A98A325C5DEF48DE : public ::miHoYo::HYG::GameSceneData
{
public:
	::System::Collections::Generic::HashSet_1<::miHoYo::HYG::Entities::Entity>* A1C66C1590A3303E; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A98A325C5DEF48DE__CTOR_OFFSET))(this);
	}

	::System::Boolean A63EBBE2AF894E37(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + A98A325C5DEF48DE_A63EBBE2AF894E37_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Boolean A2A07009606FEC3C(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + A98A325C5DEF48DE_A2A07009606FEC3C_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Boolean FC786C1502893C33(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + A98A325C5DEF48DE_FC786C1502893C33_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Object* FD4D96739E1EEB3D()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + A98A325C5DEF48DE_FD4D96739E1EEB3D_OFFSET))(this);
	}
};
