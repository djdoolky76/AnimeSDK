#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/StackType.h"
#include "unitysdk/miHoYo/HYG/VirtualStackBase.h"

namespace Proto { class Item; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_VIRTUALSTACKSINGLE_CONTAINSGUID_OFFSET UNITYSDK_OFFSET(0xD299C90)
#define MIHOYO_HYG_VIRTUALSTACKSINGLE_GETITEMGUIDS_OFFSET UNITYSDK_OFFSET(0xD299A90)
#define MIHOYO_HYG_VIRTUALSTACKSINGLE_GET_FIRSTGUID_OFFSET UNITYSDK_OFFSET(0xD299C80)
#define MIHOYO_HYG_VIRTUALSTACKSINGLE_GET_LASTGUID_OFFSET UNITYSDK_OFFSET(0xD299A80)
#define MIHOYO_HYG_VIRTUALSTACKSINGLE_GET_STACKTYPE_OFFSET UNITYSDK_OFFSET(0xD299A70)
#define MIHOYO_HYG_VIRTUALSTACKSINGLE_REMOVE_OFFSET UNITYSDK_OFFSET(0xD299BB0)
#define MIHOYO_HYG_VIRTUALSTACKSINGLE__CTOR_OFFSET UNITYSDK_OFFSET(0xD299D40)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int VirtualStackSingle_TypeDefinitionIndex = 17855;

	class VirtualStackSingle : public ::miHoYo::HYG::VirtualStackBase
	{
	public:
		::System::Collections::Generic::List_1<::System::UInt64>* _itemGuidCache; // 0x38
		::System::UInt64 SourceGuid; // 0x40

		::System::Void _ctor(::Proto::Item* BFADF3D8BE4A3DE6)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::Item*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_VIRTUALSTACKSINGLE__CTOR_OFFSET))(this, BFADF3D8BE4A3DE6);
		}

		::miHoYo::HYG::StackType get_StackType()
		{
			return ((::miHoYo::HYG::StackType(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_VIRTUALSTACKSINGLE_GET_STACKTYPE_OFFSET))(this);
		}

		::System::UInt64 get_LastGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_VIRTUALSTACKSINGLE_GET_LASTGUID_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::System::UInt64>* GetItemGuids()
		{
			return ((::System::Collections::Generic::List_1<::System::UInt64>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_VIRTUALSTACKSINGLE_GETITEMGUIDS_OFFSET))(this);
		}

		::System::Boolean Remove(::Proto::Item* BFADF3D8BE4A3DE6)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::Item*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_VIRTUALSTACKSINGLE_REMOVE_OFFSET))(this, BFADF3D8BE4A3DE6);
		}

		::System::UInt64 get_FirstGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_VIRTUALSTACKSINGLE_GET_FIRSTGUID_OFFSET))(this);
		}

		::System::Boolean ContainsGuid(::System::UInt64 FACD45542242DFC4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_VIRTUALSTACKSINGLE_CONTAINSGUID_OFFSET))(this, FACD45542242DFC4);
		}
	};
}
