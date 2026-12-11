#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Performance/PerformActionBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_PERFORMANCE_SHOWNPCBUBBLEBYGROUPID_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xBD1B6B0)
#define MIHOYO_HYG_PERFORMANCE_SHOWNPCBUBBLEBYGROUPID_INVOKE_OFFSET UNITYSDK_OFFSET(0xBD1ACE0)
#define MIHOYO_HYG_PERFORMANCE_SHOWNPCBUBBLEBYGROUPID_TRYPLAYBUBBLEREACTION_OFFSET UNITYSDK_OFFSET(0xBD1B2F0)
#define MIHOYO_HYG_PERFORMANCE_SHOWNPCBUBBLEBYGROUPID_TRYRESOLVEBUBBLEENTITY_OFFSET UNITYSDK_OFFSET(0xBD1B070)
#define MIHOYO_HYG_PERFORMANCE_SHOWNPCBUBBLEBYGROUPID__CTOR_OFFSET UNITYSDK_OFFSET(0xBD1B630)
#define MIHOYO_HYG_PERFORMANCE_SHOWNPCBUBBLEBYGROUPID___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xBD1B7D0)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int ShowNpcBubbleByGroupId_TypeDefinitionIndex = 10548;

	class ShowNpcBubbleByGroupId : public ::miHoYo::HYG::Performance::PerformActionBase
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt32>* bubbleGroupId; // 0x20
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt64>* entityGuid; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_SHOWNPCBUBBLEBYGROUPID__CTOR_OFFSET))(this);
		}

		::System::Void Invoke(::System::Action_1<::System::Int32>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Int32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_SHOWNPCBUBBLEBYGROUPID_INVOKE_OFFSET))(this, B3D271288425E9AB);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_SHOWNPCBUBBLEBYGROUPID_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_SHOWNPCBUBBLEBYGROUPID___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void TryPlayBubbleReaction(::miHoYo::HYG::Entities::Entity B6760022F642D2F6, ::System::String* E8A13DCA4F13F3B0)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_SHOWNPCBUBBLEBYGROUPID_TRYPLAYBUBBLEREACTION_OFFSET))(this, B6760022F642D2F6, E8A13DCA4F13F3B0);
		}

		::System::Boolean TryResolveBubbleEntity(::miHoYo::HYG::Entities::Entity& FE6183A4C231CBE6, ::System::Boolean& FA69F9A04F267E26)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::Entity&, ::System::Boolean&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_SHOWNPCBUBBLEBYGROUPID_TRYRESOLVEBUBBLEENTITY_OFFSET))(this, FE6183A4C231CBE6, FA69F9A04F267E26);
		}
	};
}
