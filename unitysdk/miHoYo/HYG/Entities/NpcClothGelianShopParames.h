#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/DefaultUIOpenParams.h"

namespace System { class Object; }

#define MIHOYO_HYG_ENTITIES_NPCCLOTHGELIANSHOPPARAMES_EXECUTE_OFFSET UNITYSDK_OFFSET(0x86C0380)
#define MIHOYO_HYG_ENTITIES_NPCCLOTHGELIANSHOPPARAMES_ONNPCCLOTHGELIANSHOPCLOSEDIMPL_OFFSET UNITYSDK_OFFSET(0x86BFED0)
#define MIHOYO_HYG_ENTITIES_NPCCLOTHGELIANSHOPPARAMES_REGISTERLISTENERS_OFFSET UNITYSDK_OFFSET(0x86C0220)
#define MIHOYO_HYG_ENTITIES_NPCCLOTHGELIANSHOPPARAMES_UNREGISTERLISTENERS_OFFSET UNITYSDK_OFFSET(0x86C00D0)
#define MIHOYO_HYG_ENTITIES_NPCCLOTHGELIANSHOPPARAMES__CTOR_OFFSET UNITYSDK_OFFSET(0x86C0750)
#define MIHOYO_HYG_ENTITIES_NPCCLOTHGELIANSHOPPARAMES___IFIXBASEPROXY_REGISTERLISTENERS_OFFSET UNITYSDK_OFFSET(0x86C0730)
#define MIHOYO_HYG_ENTITIES_NPCCLOTHGELIANSHOPPARAMES___IFIXBASEPROXY_UNREGISTERLISTENERS_OFFSET UNITYSDK_OFFSET(0x86C0740)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int NpcClothGelianShopParames_TypeDefinitionIndex = 1946;

	class NpcClothGelianShopParames : public ::miHoYo::HYG::Entities::DefaultUIOpenParams
	{
	public:
		::System::Boolean _isRecycleOnly; // 0x28
		::System::Boolean _isOpenRecycleTab; // 0x29
		::System::Byte _padding0[0x2];
		::System::UInt32 _level; // 0x2C
		::System::UInt32 _shopId; // 0x30
		::System::Byte _padding1[0x4];
		::System::UInt64 _cameraTargetGuid; // 0x38

		::System::Void _ctor(::System::UInt32 FA78DCAB40145E02, ::System::UInt32 B87F71C1D8C0A03E, ::System::Boolean AA410772DC62DAC3, ::System::Boolean AA4411C87985CDDE, ::System::UInt64 A65DE4208ED632D4)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::System::Boolean, ::System::Boolean, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_NPCCLOTHGELIANSHOPPARAMES__CTOR_OFFSET))(this, FA78DCAB40145E02, B87F71C1D8C0A03E, AA410772DC62DAC3, AA4411C87985CDDE, A65DE4208ED632D4);
		}

		::System::Void OnNpcClothGelianShopClosedImpl(::System::Object* BDB1B0C2BB1F3569)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_NPCCLOTHGELIANSHOPPARAMES_ONNPCCLOTHGELIANSHOPCLOSEDIMPL_OFFSET))(this, BDB1B0C2BB1F3569);
		}

		::System::Void UnregisterListeners()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_NPCCLOTHGELIANSHOPPARAMES_UNREGISTERLISTENERS_OFFSET))(this);
		}

		::System::Void RegisterListeners()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_NPCCLOTHGELIANSHOPPARAMES_REGISTERLISTENERS_OFFSET))(this);
		}

		::System::Void Execute()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_NPCCLOTHGELIANSHOPPARAMES_EXECUTE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_RegisterListeners()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_NPCCLOTHGELIANSHOPPARAMES___IFIXBASEPROXY_REGISTERLISTENERS_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_UnregisterListeners()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_NPCCLOTHGELIANSHOPPARAMES___IFIXBASEPROXY_UNREGISTERLISTENERS_OFFSET))(this);
		}
	};
}
