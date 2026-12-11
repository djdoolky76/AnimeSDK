#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Performance/PerformActionBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { template <typename T> class Action_1; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_PERFORMANCE_CLIENTUPDATENPCAFFAIRSTEP_GET_AFFAIRID_OFFSET UNITYSDK_OFFSET(0xCA83C80)
#define MIHOYO_HYG_PERFORMANCE_CLIENTUPDATENPCAFFAIRSTEP_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xCA83C90)
#define MIHOYO_HYG_PERFORMANCE_CLIENTUPDATENPCAFFAIRSTEP_INVOKE_OFFSET UNITYSDK_OFFSET(0xCA83DC0)
#define MIHOYO_HYG_PERFORMANCE_CLIENTUPDATENPCAFFAIRSTEP__CTOR_OFFSET UNITYSDK_OFFSET(0xCA84230)
#define MIHOYO_HYG_PERFORMANCE_CLIENTUPDATENPCAFFAIRSTEP___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xCA83DB0)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int ClientUpdateNpcAffairStep_TypeDefinitionIndex = 1561;

	class ClientUpdateNpcAffairStep : public ::miHoYo::HYG::Performance::PerformActionBase
	{
	public:
		::System::UInt32 affairId; // 0x20
		::System::Byte _padding0[0x4];
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt32>* stepIdVar; // 0x28
		::System::UInt32 fixedStepId; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CLIENTUPDATENPCAFFAIRSTEP__CTOR_OFFSET))(this);
		}

		::System::UInt32 get_AffairId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CLIENTUPDATENPCAFFAIRSTEP_GET_AFFAIRID_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CLIENTUPDATENPCAFFAIRSTEP_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CLIENTUPDATENPCAFFAIRSTEP___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void Invoke(::System::Action_1<::System::Int32>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Int32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CLIENTUPDATENPCAFFAIRSTEP_INVOKE_OFFSET))(this, B3D271288425E9AB);
		}
	};
}
