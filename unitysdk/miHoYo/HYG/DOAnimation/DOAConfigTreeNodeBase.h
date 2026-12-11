#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::DOAnimation { class DOAConfigTag; }

#define MIHOYO_HYG_DOANIMATION_DOACONFIGTREENODEBASE_ADDCHILD_OFFSET UNITYSDK_OFFSET(0xAC44EE0)
#define MIHOYO_HYG_DOANIMATION_DOACONFIGTREENODEBASE_COMPARETO_OFFSET UNITYSDK_OFFSET(0xAC45070)
#define MIHOYO_HYG_DOANIMATION_DOACONFIGTREENODEBASE_GET_DIRTY_OFFSET UNITYSDK_OFFSET(0xAC44D60)
#define MIHOYO_HYG_DOANIMATION_DOACONFIGTREENODEBASE_REMOVECHILD_OFFSET UNITYSDK_OFFSET(0xAC445F0)
#define MIHOYO_HYG_DOANIMATION_DOACONFIGTREENODEBASE_SAVEORADD_OFFSET UNITYSDK_OFFSET(0xAC44D70)
#define MIHOYO_HYG_DOANIMATION_DOACONFIGTREENODEBASE_SETDIRTY_OFFSET UNITYSDK_OFFSET(0xAC44980)
#define MIHOYO_HYG_DOANIMATION_DOACONFIGTREENODEBASE_SETPARENT_OFFSET UNITYSDK_OFFSET(0xAC44E10)
#define MIHOYO_HYG_DOANIMATION_DOACONFIGTREENODEBASE_SORT_OFFSET UNITYSDK_OFFSET(0xAC44A20)
#define MIHOYO_HYG_DOANIMATION_DOACONFIGTREENODEBASE_TRYGETCHILD_OFFSET UNITYSDK_OFFSET(0xAC44700)
#define MIHOYO_HYG_DOANIMATION_DOACONFIGTREENODEBASE__CTOR_OFFSET UNITYSDK_OFFSET(0xAC44C10)

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int DOAConfigTreeNodeBase_TypeDefinitionIndex = 4609;

	class DOAConfigTreeNodeBase : public ::System::Object
	{
	public:
		::System::String* name; // 0x10
		::System::Collections::Generic::List_1<::miHoYo::HYG::DOAnimation::DOAConfigTreeNodeBase*>* children; // 0x18
		::miHoYo::HYG::DOAnimation::DOAConfigTag* tag; // 0x20
		::miHoYo::HYG::DOAnimation::DOAConfigTreeNodeBase* parent; // 0x28
		::System::Collections::Generic::List_1<::System::String*>* TimelineKeyList; // 0x30
		::System::Boolean isDirty; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOACONFIGTREENODEBASE__CTOR_OFFSET))(this);
		}

		::System::Void RemoveChild(::miHoYo::HYG::DOAnimation::DOAConfigTreeNodeBase* E2CEC2A6690E15E9)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DOAnimation::DOAConfigTreeNodeBase*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOACONFIGTREENODEBASE_REMOVECHILD_OFFSET))(this, E2CEC2A6690E15E9);
		}

		::System::Boolean TryGetChild(::miHoYo::HYG::DOAnimation::DOAConfigTag* AF861BD530DB4C30, ::miHoYo::HYG::DOAnimation::DOAConfigTreeNodeBase*& B689296A1EA608B3)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::DOAnimation::DOAConfigTag*, ::miHoYo::HYG::DOAnimation::DOAConfigTreeNodeBase*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOACONFIGTREENODEBASE_TRYGETCHILD_OFFSET))(this, AF861BD530DB4C30, B689296A1EA608B3);
		}

		::System::Void SetDirty()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOACONFIGTREENODEBASE_SETDIRTY_OFFSET))(this);
		}

		::System::Void Sort()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOACONFIGTREENODEBASE_SORT_OFFSET))(this);
		}

		::System::Boolean get_Dirty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOACONFIGTREENODEBASE_GET_DIRTY_OFFSET))(this);
		}

		::System::Void SaveOrAdd()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOACONFIGTREENODEBASE_SAVEORADD_OFFSET))(this);
		}

		::System::Void SetParent(::miHoYo::HYG::DOAnimation::DOAConfigTreeNodeBase* A1602CC9D020D358)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DOAnimation::DOAConfigTreeNodeBase*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOACONFIGTREENODEBASE_SETPARENT_OFFSET))(this, A1602CC9D020D358);
		}

		::System::Void AddChild(::miHoYo::HYG::DOAnimation::DOAConfigTreeNodeBase* E2CEC2A6690E15E9)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DOAnimation::DOAConfigTreeNodeBase*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOACONFIGTREENODEBASE_ADDCHILD_OFFSET))(this, E2CEC2A6690E15E9);
		}

		::System::Int32 CompareTo(::miHoYo::HYG::DOAnimation::DOAConfigTreeNodeBase* EA7DFFDE8620248D)
		{
			return ((::System::Int32(*)(::PVOID, ::miHoYo::HYG::DOAnimation::DOAConfigTreeNodeBase*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOACONFIGTREENODEBASE_COMPARETO_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
