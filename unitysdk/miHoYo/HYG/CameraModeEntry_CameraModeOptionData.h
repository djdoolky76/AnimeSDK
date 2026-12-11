#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/BaseEntryOptionData.h"
#include "unitysdk/miHoYo/HYG/CameraModeEntry_ECameraMode.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_CAMERAMODEENTRY_CAMERAMODEOPTIONDATA_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xBE293D0)
#define MIHOYO_HYG_CAMERAMODEENTRY_CAMERAMODEOPTIONDATA_TRYGETSTABLEID_OFFSET UNITYSDK_OFFSET(0xBE29320)
#define MIHOYO_HYG_CAMERAMODEENTRY_CAMERAMODEOPTIONDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xBE294D0)
#define MIHOYO_HYG_CAMERAMODEENTRY_CAMERAMODEOPTIONDATA___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xBE29510)
#define MIHOYO_HYG_CAMERAMODEENTRY_CAMERAMODEOPTIONDATA___IFIXBASEPROXY_TRYGETSTABLEID_OFFSET UNITYSDK_OFFSET(0xBE29500)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int CameraModeEntry_CameraModeOptionData_TypeDefinitionIndex = 10871;

	class CameraModeEntry_CameraModeOptionData : public ::miHoYo::HYG::BaseEntryOptionData
	{
	public:
		::miHoYo::HYG::CameraModeEntry_ECameraMode mode; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CAMERAMODEENTRY_CAMERAMODEOPTIONDATA__CTOR_OFFSET))(this);
		}

		::System::Boolean TryGetStableId(::System::Int32& B9E75BAB144B30D6)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CAMERAMODEENTRY_CAMERAMODEOPTIONDATA_TRYGETSTABLEID_OFFSET))(this, B9E75BAB144B30D6);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CAMERAMODEENTRY_CAMERAMODEOPTIONDATA_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Boolean __iFixBaseProxy_TryGetStableId(::System::Int32& BB578268137759BE)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CAMERAMODEENTRY_CAMERAMODEOPTIONDATA___IFIXBASEPROXY_TRYGETSTABLEID_OFFSET))(this, BB578268137759BE);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CAMERAMODEENTRY_CAMERAMODEOPTIONDATA___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}
	};
}
