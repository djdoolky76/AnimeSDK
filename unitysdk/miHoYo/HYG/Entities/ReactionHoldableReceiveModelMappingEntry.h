#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/ReactionHoldableAttachHand.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Entities { class ReactionHoldableModelAssetPath; }
namespace miHoYo::HYG::Entities { class ReactionHoldableSourceItemIdCollection; }

#define MIHOYO_HYG_ENTITIES_REACTIONHOLDABLERECEIVEMODELMAPPINGENTRY_CONTAINSSOURCEITEMID_OFFSET UNITYSDK_OFFSET(0xA826620)
#define MIHOYO_HYG_ENTITIES_REACTIONHOLDABLERECEIVEMODELMAPPINGENTRY_COUNTVALIDASSETPATHS_OFFSET UNITYSDK_OFFSET(0xA8264A0)
#define MIHOYO_HYG_ENTITIES_REACTIONHOLDABLERECEIVEMODELMAPPINGENTRY_GETSOCKETNAME_OFFSET UNITYSDK_OFFSET(0xA826950)
#define MIHOYO_HYG_ENTITIES_REACTIONHOLDABLERECEIVEMODELMAPPINGENTRY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA826B00)
#define MIHOYO_HYG_ENTITIES_REACTIONHOLDABLERECEIVEMODELMAPPINGENTRY_TRYGETFIXEDASSETPATH_OFFSET UNITYSDK_OFFSET(0xA8263D0)
#define MIHOYO_HYG_ENTITIES_REACTIONHOLDABLERECEIVEMODELMAPPINGENTRY_TRYSELECTASSETPATH_OFFSET UNITYSDK_OFFSET(0xA8266E0)
#define MIHOYO_HYG_ENTITIES_REACTIONHOLDABLERECEIVEMODELMAPPINGENTRY__CTOR_OFFSET UNITYSDK_OFFSET(0xA826A00)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int ReactionHoldableReceiveModelMappingEntry_TypeDefinitionIndex = 3141;

	class ReactionHoldableReceiveModelMappingEntry : public ::System::Object
	{
	public:
		::miHoYo::HYG::Entities::ReactionHoldableSourceItemIdCollection* sourceItemIds; // 0x10
		::System::Boolean useRandomModel; // 0x18
		::System::Byte _padding0[0x7];
		::miHoYo::HYG::Entities::ReactionHoldableModelAssetPath* fixedModelAssetPath; // 0x20
		::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::ReactionHoldableModelAssetPath*>* modelAssetPaths; // 0x28
		::miHoYo::HYG::Entities::ReactionHoldableAttachHand attachHand; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_REACTIONHOLDABLERECEIVEMODELMAPPINGENTRY__CTOR_OFFSET))(this);
		}

		::System::Boolean TryGetFixedAssetPath(::System::String*& F0AEDE923F33A101)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_REACTIONHOLDABLERECEIVEMODELMAPPINGENTRY_TRYGETFIXEDASSETPATH_OFFSET))(this, F0AEDE923F33A101);
		}

		static ::System::Int32 CountValidAssetPaths(::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::ReactionHoldableModelAssetPath*>* B56291E08A902F29)
		{
			return ((::System::Int32(*)(::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::ReactionHoldableModelAssetPath*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_REACTIONHOLDABLERECEIVEMODELMAPPINGENTRY_COUNTVALIDASSETPATHS_OFFSET))(B56291E08A902F29);
		}

		::System::Boolean ContainsSourceItemId(::System::UInt32 ADBAA7372FD6E731)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_REACTIONHOLDABLERECEIVEMODELMAPPINGENTRY_CONTAINSSOURCEITEMID_OFFSET))(this, ADBAA7372FD6E731);
		}

		::System::Boolean TrySelectAssetPath(::System::String*& F0AEDE923F33A101)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_REACTIONHOLDABLERECEIVEMODELMAPPINGENTRY_TRYSELECTASSETPATH_OFFSET))(this, F0AEDE923F33A101);
		}

		::System::String* GetSocketName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_REACTIONHOLDABLERECEIVEMODELMAPPINGENTRY_GETSOCKETNAME_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_REACTIONHOLDABLERECEIVEMODELMAPPINGENTRY_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
