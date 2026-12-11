#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class Item; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace miHoYo::HYG { class PacketData; }

#define MIHOYO_HYG_ITEMCONFIGINFO_ADD_OFFSET UNITYSDK_OFFSET(0x8D69F60)
#define MIHOYO_HYG_ITEMCONFIGINFO_CHANGE_OFFSET UNITYSDK_OFFSET(0x8D69D50)
#define MIHOYO_HYG_ITEMCONFIGINFO_DELETE_OFFSET UNITYSDK_OFFSET(0x8D6A0A0)
#define MIHOYO_HYG_ITEMCONFIGINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x8D69E30)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int ItemConfigInfo_TypeDefinitionIndex = 21189;

	class ItemConfigInfo : public ::System::Object
	{
	public:
		::System::Collections::Generic::HashSet_1<::System::UInt64>* guids; // 0x10
		::System::Collections::Generic::HashSet_1<::System::UInt64>* stackGuids; // 0x18
		::miHoYo::HYG::PacketData* _owner; // 0x20
		::System::Int32 count; // 0x28
		::System::UInt32 cfgId; // 0x2C

		::System::Void _ctor(::System::UInt32 F6551991E808B202, ::miHoYo::HYG::PacketData* B57A48BA7F25F541)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::miHoYo::HYG::PacketData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ITEMCONFIGINFO__CTOR_OFFSET))(this, F6551991E808B202, B57A48BA7F25F541);
		}

		::System::Void Change(::Proto::Item* EB3AF948234F2DE4, ::System::Int32 B22D6BEF4B634C03)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::Item*, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ITEMCONFIGINFO_CHANGE_OFFSET))(this, EB3AF948234F2DE4, B22D6BEF4B634C03);
		}

		::System::Void Add(::Proto::Item* BFADF3D8BE4A3DE6)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::Item*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ITEMCONFIGINFO_ADD_OFFSET))(this, BFADF3D8BE4A3DE6);
		}

		::System::Void Delete(::Proto::Item* BFADF3D8BE4A3DE6)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::Item*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ITEMCONFIGINFO_DELETE_OFFSET))(this, BFADF3D8BE4A3DE6);
		}
	};
}
