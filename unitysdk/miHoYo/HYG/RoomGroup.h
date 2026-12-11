#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/UnityEngine/RaycastHit.h"

class AA1581128F63BD8B;
class AE5B0A0EC3B0236C;
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { class TransparentWallCtrl; }

#define MIHOYO_HYG_ROOMGROUP_ADDNPCVISIBILITYINFO_OFFSET UNITYSDK_OFFSET(0xC6E9740)
#define MIHOYO_HYG_ROOMGROUP_AWAKE_OFFSET UNITYSDK_OFFSET(0xC6E99A0)
#define MIHOYO_HYG_ROOMGROUP_CANBESETASACTIVEUNIT_OFFSET UNITYSDK_OFFSET(0xC6E9C80)
#define MIHOYO_HYG_ROOMGROUP_GETALLALWAYSVISIBLEUNITS_OFFSET UNITYSDK_OFFSET(0xC6EA500)
#define MIHOYO_HYG_ROOMGROUP_GETVISIBILITYRELATEDUNITS_OFFSET UNITYSDK_OFFSET(0xC6EA6C0)
#define MIHOYO_HYG_ROOMGROUP_ISOBJECTINCURRENTUNIT_OFFSET UNITYSDK_OFFSET(0xC6EA070)
#define MIHOYO_HYG_ROOMGROUP_ISVISIBLE_OFFSET UNITYSDK_OFFSET(0xC6E9900)
#define MIHOYO_HYG_ROOMGROUP_ONINACTIVATED_OFFSET UNITYSDK_OFFSET(0xC6E9E00)
#define MIHOYO_HYG_ROOMGROUP_REMOVENPCVISIBILITYINFO_OFFSET UNITYSDK_OFFSET(0xC6E9F80)
#define MIHOYO_HYG_ROOMGROUP_SETVISIBILITY_OFFSET UNITYSDK_OFFSET(0xC6E9B00)
#define MIHOYO_HYG_ROOMGROUP_UPDATEASACTIVE_OFFSET UNITYSDK_OFFSET(0xC6EA240)
#define MIHOYO_HYG_ROOMGROUP__CTOR_OFFSET UNITYSDK_OFFSET(0xC6EA910)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int RoomGroup_TypeDefinitionIndex = 13880;

	class RoomGroup : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Collections::Generic::List_1<::miHoYo::HYG::TransparentWallCtrl*>* rooms; // 0x20
		::System::Boolean _isActive; // 0x28
		::System::Boolean _isVisible; // 0x29
		::System::Byte _padding0[0x6];
		::System::Collections::Generic::HashSet_1<::AE5B0A0EC3B0236C*>* _npcVisibilityInfos; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ROOMGROUP__CTOR_OFFSET))(this);
		}

		::System::Void AddNpcVisibilityInfo(::AE5B0A0EC3B0236C* A7D29CD65CF57EDE)
		{
			return ((::System::Void(*)(::PVOID, ::AE5B0A0EC3B0236C*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ROOMGROUP_ADDNPCVISIBILITYINFO_OFFSET))(this, A7D29CD65CF57EDE);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ROOMGROUP_AWAKE_OFFSET))(this);
		}

		::System::Void SetVisibility(::System::Boolean B9AC478786C07E7B, ::System::Nullable_1<::System::Single> A0A6F1C4B50ED231)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Nullable_1<::System::Single>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ROOMGROUP_SETVISIBILITY_OFFSET))(this, B9AC478786C07E7B, A0A6F1C4B50ED231);
		}

		::System::Boolean CanBeSetAsActiveUnit()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ROOMGROUP_CANBESETASACTIVEUNIT_OFFSET))(this);
		}

		::System::Boolean IsVisible()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ROOMGROUP_ISVISIBLE_OFFSET))(this);
		}

		::System::Void OnInactivated(::System::Nullable_1<::System::Single> A0A6F1C4B50ED231)
		{
			return ((::System::Void(*)(::PVOID, ::System::Nullable_1<::System::Single>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ROOMGROUP_ONINACTIVATED_OFFSET))(this, A0A6F1C4B50ED231);
		}

		::System::Void RemoveNpcVisibilityInfo(::AE5B0A0EC3B0236C* A7D29CD65CF57EDE)
		{
			return ((::System::Void(*)(::PVOID, ::AE5B0A0EC3B0236C*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ROOMGROUP_REMOVENPCVISIBILITYINFO_OFFSET))(this, A7D29CD65CF57EDE);
		}

		::System::Boolean IsObjectInCurrentUnit(::Il2CppArray<::UnityEngine::RaycastHit>* A3CCDD72A34DAE04, ::System::Int32 BBADE8C0F6046688, ::System::Single& A68E86BA29CAD11C)
		{
			return ((::System::Boolean(*)(::PVOID, ::Il2CppArray<::UnityEngine::RaycastHit>*, ::System::Int32, ::System::Single&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ROOMGROUP_ISOBJECTINCURRENTUNIT_OFFSET))(this, A3CCDD72A34DAE04, BBADE8C0F6046688, A68E86BA29CAD11C);
		}

		::System::Void UpdateAsActive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ROOMGROUP_UPDATEASACTIVE_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::AA1581128F63BD8B*>* GetVisibilityRelatedUnits()
		{
			return ((::System::Collections::Generic::List_1<::AA1581128F63BD8B*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ROOMGROUP_GETVISIBILITYRELATEDUNITS_OFFSET))(this);
		}

		::System::Collections::Generic::HashSet_1<::AA1581128F63BD8B*>* GetAllAlwaysVisibleUnits()
		{
			return ((::System::Collections::Generic::HashSet_1<::AA1581128F63BD8B*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ROOMGROUP_GETALLALWAYSVISIBLEUNITS_OFFSET))(this);
		}
	};
}
