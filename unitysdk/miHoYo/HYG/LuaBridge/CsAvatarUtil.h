#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AvatarShapType.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_LUABRIDGE_CSAVATARUTIL_GETAVATARCONFLICTWEARABLES_OFFSET UNITYSDK_OFFSET(0x9F65110)
#define MIHOYO_HYG_LUABRIDGE_CSAVATARUTIL_GETAVATARSHAPETYPEBYCONFIGID_OFFSET UNITYSDK_OFFSET(0x9F651D0)
#define MIHOYO_HYG_LUABRIDGE_CSAVATARUTIL_GETAVATARSHAPETYPESTRINGBYCONFIGID_OFFSET UNITYSDK_OFFSET(0x9F65060)
#define MIHOYO_HYG_LUABRIDGE_CSAVATARUTIL_GETAVATARSHAPETYPE_OFFSET UNITYSDK_OFFSET(0x9F64CD0)
#define MIHOYO_HYG_LUABRIDGE_CSAVATARUTIL_ISHOLDINGDRESSUPHOLDABLE_OFFSET UNITYSDK_OFFSET(0x9F64DB0)
#define MIHOYO_HYG_LUABRIDGE_CSAVATARUTIL_PUTONWEARABLE_OFFSET UNITYSDK_OFFSET(0x9F64E80)
#define MIHOYO_HYG_LUABRIDGE_CSAVATARUTIL_TAKEOFFWEARABLE_OFFSET UNITYSDK_OFFSET(0x9F64F90)
#define MIHOYO_HYG_LUABRIDGE_CSAVATARUTIL__CTOR_OFFSET UNITYSDK_OFFSET(0x9F64F80)

namespace miHoYo::HYG::LuaBridge
{
	inline static constexpr unsigned int CsAvatarUtil_TypeDefinitionIndex = 23521;

	class CsAvatarUtil : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSAVATARUTIL__CTOR_OFFSET))(this);
		}

		static ::AvatarShapType GetAvatarShapeType(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B)
		{
			return ((::AvatarShapType(*)(::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSAVATARUTIL_GETAVATARSHAPETYPE_OFFSET))(EE32B1CCBFAD5A5B);
		}

		static ::System::Boolean IsHoldingDressupHoldable(::miHoYo::HYG::Entities::Entity F14B7372CD12F63B)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSAVATARUTIL_ISHOLDINGDRESSUPHOLDABLE_OFFSET))(F14B7372CD12F63B);
		}

		static ::System::Void PutOnWearable(::System::UInt64 AA5A285816D3B1E9, ::System::UInt32 FBF604F079CB02BC, ::System::UInt64 FD5B91EFB488FB08, ::System::Boolean BE442604CC05D131, ::System::Boolean FF1105DEFA944344)
		{
			return ((::System::Void(*)(::System::UInt64, ::System::UInt32, ::System::UInt64, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSAVATARUTIL_PUTONWEARABLE_OFFSET))(AA5A285816D3B1E9, FBF604F079CB02BC, FD5B91EFB488FB08, BE442604CC05D131, FF1105DEFA944344);
		}

		static ::System::Void TakeOffWearable(::System::UInt64 FFD02C3754DD2B09, ::System::UInt32 FBF604F079CB02BC, ::System::Boolean BE442604CC05D131)
		{
			return ((::System::Void(*)(::System::UInt64, ::System::UInt32, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSAVATARUTIL_TAKEOFFWEARABLE_OFFSET))(FFD02C3754DD2B09, FBF604F079CB02BC, BE442604CC05D131);
		}

		static ::System::String* GetAvatarShapeTypeStringByConfigID(::System::UInt32 FA16A60531B2FF62)
		{
			return ((::System::String*(*)(::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSAVATARUTIL_GETAVATARSHAPETYPESTRINGBYCONFIGID_OFFSET))(FA16A60531B2FF62);
		}

		static ::System::Collections::Generic::List_1<::System::Int32>* GetAvatarConflictWearables(::System::UInt64 FACD45542242DFC4, ::System::UInt32 FBF604F079CB02BC)
		{
			return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::System::UInt64, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSAVATARUTIL_GETAVATARCONFLICTWEARABLES_OFFSET))(FACD45542242DFC4, FBF604F079CB02BC);
		}

		static ::AvatarShapType GetAvatarShapeTypeByConfigID(::System::UInt32 FA16A60531B2FF62)
		{
			return ((::AvatarShapType(*)(::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSAVATARUTIL_GETAVATARSHAPETYPEBYCONFIGID_OFFSET))(FA16A60531B2FF62);
		}
	};
}
