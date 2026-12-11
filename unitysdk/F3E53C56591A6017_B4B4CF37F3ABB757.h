#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/UnityEngine/Bounds.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Mesh; }
namespace UnityEngine { class Transform; }

#define F3E53C56591A6017_B4B4CF37F3ABB757_BFAC9DDCA09C16BD_OFFSET UNITYSDK_OFFSET(0xCD14990)
#define F3E53C56591A6017_B4B4CF37F3ABB757_E22672E5C126FD2F_OFFSET UNITYSDK_OFFSET(0xCD12CE0)
#define F3E53C56591A6017_B4B4CF37F3ABB757_F2C50CDCC4F7DA5B_OFFSET UNITYSDK_OFFSET(0xCD12900)
#define F3E53C56591A6017_B4B4CF37F3ABB757_F86C5D467503C278_OFFSET UNITYSDK_OFFSET(0xCD13D70)
#define F3E53C56591A6017_B4B4CF37F3ABB757_F9614AD1CE083EEC_OFFSET UNITYSDK_OFFSET(0xCD13FD0)
#define F3E53C56591A6017_B4B4CF37F3ABB757__CTOR_OFFSET UNITYSDK_OFFSET(0xCD15170)

inline static constexpr unsigned int F3E53C56591A6017_B4B4CF37F3ABB757_TypeDefinitionIndex = 16090;

class F3E53C56591A6017_B4B4CF37F3ABB757 : public ::System::Object
{
public:
	::UnityEngine::GameObject* E4F97DE42DA944AF; // 0x10
	::UnityEngine::Transform* BC540AF61DCC47B7; // 0x18
	::UnityEngine::Mesh* F4EB4AC59F63464E; // 0x20
	::System::UInt64 FACD45542242DFC4; // 0x28
	::System::UInt64 F0E552B6C0800D79; // 0x30
	::UnityEngine::Vector3 EE7CC700D0D559AB; // 0x38
	::UnityEngine::Vector3 A36215EC27485B65; // 0x44

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F3E53C56591A6017_B4B4CF37F3ABB757__CTOR_OFFSET))(this);
	}

	::System::Void F86C5D467503C278(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + F3E53C56591A6017_B4B4CF37F3ABB757_F86C5D467503C278_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Void F9614AD1CE083EEC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F3E53C56591A6017_B4B4CF37F3ABB757_F9614AD1CE083EEC_OFFSET))(this);
	}

	::System::Boolean F2C50CDCC4F7DA5B()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + F3E53C56591A6017_B4B4CF37F3ABB757_F2C50CDCC4F7DA5B_OFFSET))(this);
	}

	::System::Void E22672E5C126FD2F()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F3E53C56591A6017_B4B4CF37F3ABB757_E22672E5C126FD2F_OFFSET))(this);
	}

	::UnityEngine::Mesh* BFAC9DDCA09C16BD(::UnityEngine::Bounds A8ED4D0DFAAA0FDA)
	{
		return ((::UnityEngine::Mesh*(*)(::PVOID, ::UnityEngine::Bounds))((::PBYTE)hIl2Cpp + F3E53C56591A6017_B4B4CF37F3ABB757_BFAC9DDCA09C16BD_OFFSET))(this, A8ED4D0DFAAA0FDA);
	}
};
