#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace miHoYo::HYG::PrefabToPNGTool { class PrefabToPngMgr; }

#define MIHOYO_HYG_PREFABTOPNGTOOL_PREFABTOPNGMGR_F15FA0B6BC2BC49D_A89E4821A7575337_OFFSET UNITYSDK_OFFSET(0xC04FE40)
#define MIHOYO_HYG_PREFABTOPNGTOOL_PREFABTOPNGMGR_F15FA0B6BC2BC49D_FBE69FA6691E06DD_OFFSET UNITYSDK_OFFSET(0xC04FFA0)
#define MIHOYO_HYG_PREFABTOPNGTOOL_PREFABTOPNGMGR_F15FA0B6BC2BC49D__CTOR_OFFSET UNITYSDK_OFFSET(0xC044E00)

namespace miHoYo::HYG::PrefabToPNGTool
{
	inline static constexpr unsigned int PrefabToPngMgr_F15FA0B6BC2BC49D_TypeDefinitionIndex = 11333;

	class PrefabToPngMgr_F15FA0B6BC2BC49D : public ::System::Object
	{
	public:
		::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int64>* A512C838F7ACED5F; // 0x10
		::miHoYo::HYG::PrefabToPNGTool::PrefabToPngMgr* BC616BB28EA26010; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PREFABTOPNGTOOL_PREFABTOPNGMGR_F15FA0B6BC2BC49D__CTOR_OFFSET))(this);
		}

		::System::Int32 A89E4821A7575337(::System::String* BF834F5665C88EA2, ::System::String* E127E220E7FA5ED0)
		{
			return ((::System::Int32(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PREFABTOPNGTOOL_PREFABTOPNGMGR_F15FA0B6BC2BC49D_A89E4821A7575337_OFFSET))(this, BF834F5665C88EA2, E127E220E7FA5ED0);
		}

		::System::Int32 FBE69FA6691E06DD(::System::String* BF834F5665C88EA2, ::System::String* E127E220E7FA5ED0)
		{
			return ((::System::Int32(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PREFABTOPNGTOOL_PREFABTOPNGMGR_F15FA0B6BC2BC49D_FBE69FA6691E06DD_OFFSET))(this, BF834F5665C88EA2, E127E220E7FA5ED0);
		}
	};
}
