#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/AbstractPlaneData.h"
#include "unitysdk/miHoYo/HYG/PlaneSrcType.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/PVector3.h"
#include "unitysdk/PlaneTag.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

class PlaneTagSelector;
class PlaneTag_B1A37AE2755F6432;
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace UnityEngine { class Transform; }
namespace miHoYo::HYG::Entities { class EntityManager; }

#define MIHOYO_HYG_ENTITYPLANEDATA_GET_ENTITYMANAGER_OFFSET UNITYSDK_OFFSET(0xACC1830)
#define MIHOYO_HYG_ENTITYPLANEDATA_GET_OWNER_OFFSET UNITYSDK_OFFSET(0xACC1C10)
#define MIHOYO_HYG_ENTITYPLANEDATA_GET_PIVOTWORLDEULERANGLES_OFFSET UNITYSDK_OFFSET(0xACC2D80)
#define MIHOYO_HYG_ENTITYPLANEDATA_GET_PIVOTWORLDPOSITION_OFFSET UNITYSDK_OFFSET(0xACC36B0)
#define MIHOYO_HYG_ENTITYPLANEDATA_GET_PLANEENTITYGUID_OFFSET UNITYSDK_OFFSET(0xACC1880)
#define MIHOYO_HYG_ENTITYPLANEDATA_GET_PLANESRC_OFFSET UNITYSDK_OFFSET(0xACC2160)
#define MIHOYO_HYG_ENTITYPLANEDATA_HASTAG_1_OFFSET UNITYSDK_OFFSET(0xACC1FF0)
#define MIHOYO_HYG_ENTITYPLANEDATA_HASTAG_OFFSET UNITYSDK_OFFSET(0xACC18C0)
#define MIHOYO_HYG_ENTITYPLANEDATA_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xACC1CF0)
#define MIHOYO_HYG_ENTITYPLANEDATA_SET_PIVOTWORLDEULERANGLES_OFFSET UNITYSDK_OFFSET(0xACC1CE0)
#define MIHOYO_HYG_ENTITYPLANEDATA_SET_PIVOTWORLDPOSITION_OFFSET UNITYSDK_OFFSET(0xACC36A0)
#define MIHOYO_HYG_ENTITYPLANEDATA_SYNCFROMTRANSFORM_OFFSET UNITYSDK_OFFSET(0xACC2170)
#define MIHOYO_HYG_ENTITYPLANEDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0xACC1A10)
#define MIHOYO_HYG_ENTITYPLANEDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xACC3EF0)
#define MIHOYO_HYG_ENTITYPLANEDATA___IFIXBASEPROXY_HASTAG_OFFSET UNITYSDK_OFFSET(0xACC1890)
#define MIHOYO_HYG_ENTITYPLANEDATA___IFIXBASEPROXY_SYNCFROMTRANSFORM_OFFSET UNITYSDK_OFFSET(0xACC3EE0)
#define MIHOYO_HYG_ENTITYPLANEDATA___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0xACC3ED0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int EntityPlaneData_TypeDefinitionIndex = 4863;

	class EntityPlaneData : public ::miHoYo::HYG::AbstractPlaneData
	{
	public:
		::System::UInt64 ownerGuid; // 0xE8
		::System::Action_1<::miHoYo::HYG::EntityPlaneData*>* beforeTransformUpdate; // 0xF0
		::System::Action_1<::miHoYo::HYG::EntityPlaneData*>* afterTransformUpdate; // 0xF8

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYPLANEDATA__CTOR_OFFSET))(this);
		}

		::miHoYo::HYG::Entities::EntityManager* get_EntityManager()
		{
			return ((::miHoYo::HYG::Entities::EntityManager*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYPLANEDATA_GET_ENTITYMANAGER_OFFSET))(this);
		}

		::System::UInt64 get_planeEntityGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYPLANEDATA_GET_PLANEENTITYGUID_OFFSET))(this);
		}

		::System::Boolean __iFixBaseProxy_HasTag(::PlaneTag BB578268137759BE, ::PlaneTag_B1A37AE2755F6432* E69A57FE9294A46A)
		{
			return ((::System::Boolean(*)(::PVOID, ::PlaneTag, ::PlaneTag_B1A37AE2755F6432*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYPLANEDATA___IFIXBASEPROXY_HASTAG_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
		}

		::System::Boolean HasTag(::PlaneTag ABF5415F54158C67, ::PlaneTag_B1A37AE2755F6432* A5ABBB40C1D9AAAE)
		{
			return ((::System::Boolean(*)(::PVOID, ::PlaneTag, ::PlaneTag_B1A37AE2755F6432*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYPLANEDATA_HASTAG_OFFSET))(this, ABF5415F54158C67, A5ABBB40C1D9AAAE);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYPLANEDATA_TOSTRING_OFFSET))(this);
		}

		::System::Void set_pivotWorldEulerAngles(::PVector3 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::PVector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYPLANEDATA_SET_PIVOTWORLDEULERANGLES_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYPLANEDATA_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Boolean HasTag_1(::PlaneTagSelector* B7C5ABB3C3BB521A, ::PlaneTag_B1A37AE2755F6432* A5ABBB40C1D9AAAE)
		{
			return ((::System::Boolean(*)(::PVOID, ::PlaneTagSelector*, ::PlaneTag_B1A37AE2755F6432*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYPLANEDATA_HASTAG_1_OFFSET))(this, B7C5ABB3C3BB521A, A5ABBB40C1D9AAAE);
		}

		::miHoYo::HYG::PlaneSrcType get_planeSrc()
		{
			return ((::miHoYo::HYG::PlaneSrcType(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYPLANEDATA_GET_PLANESRC_OFFSET))(this);
		}

		::System::Void SyncFromTransform(::UnityEngine::Transform* FC109E6EB61D841E)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYPLANEDATA_SYNCFROMTRANSFORM_OFFSET))(this, FC109E6EB61D841E);
		}

		::miHoYo::HYG::Entities::Entity get_owner()
		{
			return ((::miHoYo::HYG::Entities::Entity(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYPLANEDATA_GET_OWNER_OFFSET))(this);
		}

		::PVector3 get_pivotWorldEulerAngles()
		{
			return ((::PVector3(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYPLANEDATA_GET_PIVOTWORLDEULERANGLES_OFFSET))(this);
		}

		::System::Void set_pivotWorldPosition(::PVector3 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::PVector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYPLANEDATA_SET_PIVOTWORLDPOSITION_OFFSET))(this, E195662459BB85EA);
		}

		::PVector3 get_pivotWorldPosition()
		{
			return ((::PVector3(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYPLANEDATA_GET_PIVOTWORLDPOSITION_OFFSET))(this);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYPLANEDATA___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_SyncFromTransform(::UnityEngine::Transform* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYPLANEDATA___IFIXBASEPROXY_SYNCFROMTRANSFORM_OFFSET))(this, BB578268137759BE);
		}
	};
}
