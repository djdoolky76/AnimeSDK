#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace UnityEngine { class Mesh; }

#define MOLEMOLE_HOLLOWCHESSBOARD_VERTICALELEVATOREFF_CFNFCNDONLN_OFFSET UNITYSDK_OFFSET(0x18CDFC30)
#define MOLEMOLE_HOLLOWCHESSBOARD_VERTICALELEVATOREFF_ECIAJIPNBLL_OFFSET UNITYSDK_OFFSET(0x18CDFA00)
#define MOLEMOLE_HOLLOWCHESSBOARD_VERTICALELEVATOREFF_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x18CDFC80)
#define MOLEMOLE_HOLLOWCHESSBOARD_VERTICALELEVATOREFF_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x18CDFAF0)
#define MOLEMOLE_HOLLOWCHESSBOARD_VERTICALELEVATOREFF_REBUILD_OFFSET UNITYSDK_OFFSET(0x18CDF2E0)
#define MOLEMOLE_HOLLOWCHESSBOARD_VERTICALELEVATOREFF__CTOR_OFFSET UNITYSDK_OFFSET(0x18CDFB80)

namespace MoleMole::HollowChessboard
{
	inline static constexpr unsigned int VerticalElevatorEff_TypeDefinitionIndex = 74533;

	class VerticalElevatorEff : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Single m_StartPosition; // 0x18
		::System::Single m_EndPosition; // 0x1C
		::System::Single m_CenterPosition; // 0x20
		::UnityEngine::Vector2 m_Size; // 0x24
		::System::Byte _padding0[0x4];
		::UnityEngine::Mesh* FNBDFEJOABH; // 0x30
		::Il2CppArray<::UnityEngine::Vector3>* KDPCCJHCFBN; // 0x38
		::Il2CppArray<::UnityEngine::Vector2>* MIFOCELLOJG; // 0x40
		::Il2CppArray<::System::Int32>* CAJPFLHMIDA; // 0x48

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_HOLLOWCHESSBOARD_VERTICALELEVATOREFF__CTOR_OFFSET))(this);
		}

		::System::Void ReBuild()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_HOLLOWCHESSBOARD_VERTICALELEVATOREFF_REBUILD_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_HOLLOWCHESSBOARD_VERTICALELEVATOREFF_ONDESTROY_OFFSET))(this);
		}

		::System::Void ECIAJIPNBLL(::System::Int32& LJGLALMCABP, ::System::Int32 PCFDCCAFEGO, ::System::Int32 MDIDIAOPKEI, ::System::Int32 GOPGFMPGLAA, ::System::Int32 FEFLDILBLMD)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32&, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_HOLLOWCHESSBOARD_VERTICALELEVATOREFF_ECIAJIPNBLL_OFFSET))(this, LJGLALMCABP, PCFDCCAFEGO, MDIDIAOPKEI, GOPGFMPGLAA, FEFLDILBLMD);
		}

		::System::Void CFNFCNDONLN()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_HOLLOWCHESSBOARD_VERTICALELEVATOREFF_CFNFCNDONLN_OFFSET))(this);
		}

		::System::Void MJPNJNDNLIE()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_HOLLOWCHESSBOARD_VERTICALELEVATOREFF_MJPNJNDNLIE_OFFSET))(this);
		}
	};
}
