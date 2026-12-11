#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/BlackboardSelectKey.h"
#include "unitysdk/miHoYo/HYG/Performance/PerformActionBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_PERFORMANCE_RIDDLES_DRAWQUESTION_COMBINEUIDTOUNITFLOAT_OFFSET UNITYSDK_OFFSET(0xA2FC3E0)
#define MIHOYO_HYG_PERFORMANCE_RIDDLES_DRAWQUESTION_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA2FD640)
#define MIHOYO_HYG_PERFORMANCE_RIDDLES_DRAWQUESTION_INVOKE_OFFSET UNITYSDK_OFFSET(0xA2FC4B0)
#define MIHOYO_HYG_PERFORMANCE_RIDDLES_DRAWQUESTION_LOGDRAWNQUESTION_OFFSET UNITYSDK_OFFSET(0xA2FD1F0)
#define MIHOYO_HYG_PERFORMANCE_RIDDLES_DRAWQUESTION_SETBLACKBOARDUINT_OFFSET UNITYSDK_OFFSET(0xA2FD0C0)
#define MIHOYO_HYG_PERFORMANCE_RIDDLES_DRAWQUESTION__CTOR_OFFSET UNITYSDK_OFFSET(0xA2FD710)
#define MIHOYO_HYG_PERFORMANCE_RIDDLES_DRAWQUESTION___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA2FC3D0)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int Riddles_DrawQuestion_TypeDefinitionIndex = 24532;

	class Riddles_DrawQuestion : public ::miHoYo::HYG::Performance::PerformActionBase
	{
	public:
		::miHoYo::HYG::DataSharing::BlackboardSelectKey questionIdKey; // 0x20
		::System::Collections::Generic::List_1<::System::UInt32>* _candidateQuestionIds; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_RIDDLES_DRAWQUESTION__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_RIDDLES_DRAWQUESTION___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		static ::System::Single CombineUidToUnitFloat(::System::UInt32 A4B2482ACF53D42D)
		{
			return ((::System::Single(*)(::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_RIDDLES_DRAWQUESTION_COMBINEUIDTOUNITFLOAT_OFFSET))(A4B2482ACF53D42D);
		}

		::System::Void Invoke(::System::Action_1<::System::Int32>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Int32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_RIDDLES_DRAWQUESTION_INVOKE_OFFSET))(this, B3D271288425E9AB);
		}

		static ::System::Void LogDrawnQuestion(::System::UInt32 A49D34EC4D431153, ::System::UInt32 F587995595C81441, ::System::Int32 E6A3EB530106A332, ::System::UInt32 E3D42CC79ED7547D)
		{
			return ((::System::Void(*)(::System::UInt32, ::System::UInt32, ::System::Int32, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_RIDDLES_DRAWQUESTION_LOGDRAWNQUESTION_OFFSET))(A49D34EC4D431153, F587995595C81441, E6A3EB530106A332, E3D42CC79ED7547D);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_RIDDLES_DRAWQUESTION_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void SetBlackboardUint(::miHoYo::HYG::DataSharing::BlackboardSelectKey A4976DFCF4542F84, ::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::BlackboardSelectKey, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_RIDDLES_DRAWQUESTION_SETBLACKBOARDUINT_OFFSET))(this, A4976DFCF4542F84, E195662459BB85EA);
		}
	};
}
