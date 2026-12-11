#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DG/Tweening/Plugins/Core/PathCore/ControlPoint.h"
#include "unitysdk/DG/Tweening/Plugins/Options/PathOptions.h"
#include "unitysdk/DG/Tweening/AxisConstraint.h"
#include "unitysdk/DG/Tweening/PathType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace DG::Tweening::Plugins::Core::PathCore { class ABSPathDecoder; }
namespace DG::Tweening::Plugins::Core::PathCore { class CatmullRomDecoder; }
namespace DG::Tweening::Plugins::Core::PathCore { class CubicBezierDecoder; }
namespace DG::Tweening::Plugins::Core::PathCore { class LinearDecoder; }

#define DG_TWEENING_PLUGINS_CORE_PATHCORE_PATH_ASSIGNDECODER_OFFSET UNITYSDK_OFFSET(0xD9721A0)
#define DG_TWEENING_PLUGINS_CORE_PATHCORE_PATH_ASSIGNWAYPOINTS_OFFSET UNITYSDK_OFFSET(0xD972390)
#define DG_TWEENING_PLUGINS_CORE_PATHCORE_PATH_CLONEINCREMENTAL_OFFSET UNITYSDK_OFFSET(0xD972550)
#define DG_TWEENING_PLUGINS_CORE_PATHCORE_PATH_CONVERTTOCONSTANTPATHPERC_OFFSET UNITYSDK_OFFSET(0xD972D70)
#define DG_TWEENING_PLUGINS_CORE_PATHCORE_PATH_CONVERTTODRAWPOINT_OFFSET UNITYSDK_OFFSET(0xD972270)
#define DG_TWEENING_PLUGINS_CORE_PATHCORE_PATH_DESTROY_OFFSET UNITYSDK_OFFSET(0xD972C70)
#define DG_TWEENING_PLUGINS_CORE_PATHCORE_PATH_DRAW_1_OFFSET UNITYSDK_OFFSET(0xD972EE0)
#define DG_TWEENING_PLUGINS_CORE_PATHCORE_PATH_DRAW_OFFSET UNITYSDK_OFFSET(0xD972ED0)
#define DG_TWEENING_PLUGINS_CORE_PATHCORE_PATH_FINALIZEPATH_OFFSET UNITYSDK_OFFSET(0xD973820)
#define DG_TWEENING_PLUGINS_CORE_PATHCORE_PATH_GETDRAWPOINTS_OFFSET UNITYSDK_OFFSET(0xD971FB0)
#define DG_TWEENING_PLUGINS_CORE_PATHCORE_PATH_GETPOINT_OFFSET UNITYSDK_OFFSET(0xD972130)
#define DG_TWEENING_PLUGINS_CORE_PATHCORE_PATH_GETWAYPOINTINDEXFROMPERC_OFFSET UNITYSDK_OFFSET(0xD972460)
#define DG_TWEENING_PLUGINS_CORE_PATHCORE_PATH_GET_MININPUTWAYPOINTS_OFFSET UNITYSDK_OFFSET(0xD972500)
#define DG_TWEENING_PLUGINS_CORE_PATHCORE_PATH_REFRESHNONLINEARDRAWWPS_OFFSET UNITYSDK_OFFSET(0xD973A80)
#define DG_TWEENING_PLUGINS_CORE_PATHCORE_PATH__CTOR_1_OFFSET UNITYSDK_OFFSET(0xD95AA00)
#define DG_TWEENING_PLUGINS_CORE_PATHCORE_PATH__CTOR_OFFSET UNITYSDK_OFFSET(0xD972530)

namespace DG::Tweening::Plugins::Core::PathCore
{
	inline static constexpr unsigned int Path_TypeDefinitionIndex = 58461;

	class Path : public ::System::Object
	{
	public:
		static ::DG::Tweening::Plugins::Core::PathCore::LinearDecoder** StaticGet__linearDecoder()
		{
			return (::DG::Tweening::Plugins::Core::PathCore::LinearDecoder**)Il2CppClass::FromTypeDefinitionIndex(Path_TypeDefinitionIndex)->GetStaticField(0x217E0, 2);
		}
		static ::DG::Tweening::Plugins::Core::PathCore::CatmullRomDecoder** StaticGet__catmullRomDecoder()
		{
			return (::DG::Tweening::Plugins::Core::PathCore::CatmullRomDecoder**)Il2CppClass::FromTypeDefinitionIndex(Path_TypeDefinitionIndex)->GetStaticField(0x217E8, 2);
		}
		static ::DG::Tweening::Plugins::Core::PathCore::CubicBezierDecoder** StaticGet__cubicBezierDecoder()
		{
			return (::DG::Tweening::Plugins::Core::PathCore::CubicBezierDecoder**)Il2CppClass::FromTypeDefinitionIndex(Path_TypeDefinitionIndex)->GetStaticField(0x217F0, 2);
		}
		::Il2CppArray<::System::Single>* wpLengths; // 0x10
		::Il2CppArray<::UnityEngine::Vector3>* wps; // 0x18
		::DG::Tweening::PathType type; // 0x20
		::System::Int32 subdivisionsXSegment; // 0x24
		::System::Int32 subdivisions; // 0x28
		::System::Byte _padding0[0x4];
		::Il2CppArray<::DG::Tweening::Plugins::Core::PathCore::ControlPoint>* controlPoints; // 0x30
		::System::Single length; // 0x38
		::System::Boolean isFinalized; // 0x3C
		::System::Byte _padding1[0x3];
		::Il2CppArray<::System::Single>* timesTable; // 0x40
		::Il2CppArray<::System::Single>* lengthsTable; // 0x48
		::System::Int32 linearWPIndex; // 0x50
		::System::Boolean addedExtraStartWp; // 0x54
		::System::Boolean addedExtraEndWp; // 0x55
		::System::Byte _padding2[0x2];
		::DG::Tweening::Plugins::Options::PathOptions plugOptions; // 0x58
		::DG::Tweening::Plugins::Core::PathCore::Path* _incrementalClone; // 0xC8
		::System::Int32 _incrementalIndex; // 0xD0
		::System::Byte _padding3[0x4];
		::DG::Tweening::Plugins::Core::PathCore::ABSPathDecoder* _decoder; // 0xD8
		::System::Boolean _changed; // 0xE0
		::System::Byte _padding4[0x7];
		::Il2CppArray<::UnityEngine::Vector3>* nonLinearDrawWps; // 0xE8
		::UnityEngine::Vector3 targetPosition; // 0xF0
		::System::Nullable_1<::UnityEngine::Vector3> lookAtPosition; // 0xFC
		::System::Byte _padding5[0x8];
		::UnityEngine::Color gizmoColor; // 0x10C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DG_TWEENING_PLUGINS_CORE_PATHCORE_PATH__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::DG::Tweening::PathType F001312809ED3B48, ::Il2CppArray<::UnityEngine::Vector3>* E8CE402136A65344, ::System::Int32 AD8CB379240C4EF7, ::System::Nullable_1<::UnityEngine::Color> ECE15283E8AC3CD0)
		{
			return ((::System::Void(*)(::PVOID, ::DG::Tweening::PathType, ::Il2CppArray<::UnityEngine::Vector3>*, ::System::Int32, ::System::Nullable_1<::UnityEngine::Color>))((::PBYTE)hIl2Cpp + DG_TWEENING_PLUGINS_CORE_PATHCORE_PATH__CTOR_1_OFFSET))(this, F001312809ED3B48, E8CE402136A65344, AD8CB379240C4EF7, ECE15283E8AC3CD0);
		}

		static ::Il2CppArray<::UnityEngine::Vector3>* GetDrawPoints(::DG::Tweening::Plugins::Core::PathCore::Path* A1602CC9D020D358, ::System::Int32 EBCA154C00739655)
		{
			return ((::Il2CppArray<::UnityEngine::Vector3>*(*)(::DG::Tweening::Plugins::Core::PathCore::Path*, ::System::Int32))((::PBYTE)hIl2Cpp + DG_TWEENING_PLUGINS_CORE_PATHCORE_PATH_GETDRAWPOINTS_OFFSET))(A1602CC9D020D358, EBCA154C00739655);
		}

		::System::Void AssignDecoder(::DG::Tweening::PathType F008CAABF29599FB)
		{
			return ((::System::Void(*)(::PVOID, ::DG::Tweening::PathType))((::PBYTE)hIl2Cpp + DG_TWEENING_PLUGINS_CORE_PATHCORE_PATH_ASSIGNDECODER_OFFSET))(this, F008CAABF29599FB);
		}

		static ::UnityEngine::Vector3 ConvertToDrawPoint(::UnityEngine::Vector3 B09555B74BEF1E47, ::DG::Tweening::Plugins::Options::PathOptions B0B04E1B177290D9)
		{
			return ((::UnityEngine::Vector3(*)(::UnityEngine::Vector3, ::DG::Tweening::Plugins::Options::PathOptions))((::PBYTE)hIl2Cpp + DG_TWEENING_PLUGINS_CORE_PATHCORE_PATH_CONVERTTODRAWPOINT_OFFSET))(B09555B74BEF1E47, B0B04E1B177290D9);
		}

		::System::Void AssignWaypoints(::Il2CppArray<::UnityEngine::Vector3>* AD3F7BE07776644A, ::System::Boolean E9FC992D760439AD)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::UnityEngine::Vector3>*, ::System::Boolean))((::PBYTE)hIl2Cpp + DG_TWEENING_PLUGINS_CORE_PATHCORE_PATH_ASSIGNWAYPOINTS_OFFSET))(this, AD3F7BE07776644A, E9FC992D760439AD);
		}

		::System::Int32 GetWaypointIndexFromPerc(::System::Single B203623D6B879788, ::System::Boolean BBB26F69DB760992)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + DG_TWEENING_PLUGINS_CORE_PATHCORE_PATH_GETWAYPOINTINDEXFROMPERC_OFFSET))(this, B203623D6B879788, BBB26F69DB760992);
		}

		::System::Int32 get_minInputWaypoints()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DG_TWEENING_PLUGINS_CORE_PATHCORE_PATH_GET_MININPUTWAYPOINTS_OFFSET))(this);
		}

		::DG::Tweening::Plugins::Core::PathCore::Path* CloneIncremental(::System::Int32 E984B498B2A5216F)
		{
			return ((::DG::Tweening::Plugins::Core::PathCore::Path*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DG_TWEENING_PLUGINS_CORE_PATHCORE_PATH_CLONEINCREMENTAL_OFFSET))(this, E984B498B2A5216F);
		}

		::System::Void Destroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DG_TWEENING_PLUGINS_CORE_PATHCORE_PATH_DESTROY_OFFSET))(this);
		}

		::System::Single ConvertToConstantPathPerc(::System::Single B203623D6B879788)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + DG_TWEENING_PLUGINS_CORE_PATHCORE_PATH_CONVERTTOCONSTANTPATHPERC_OFFSET))(this, B203623D6B879788);
		}

		::System::Void Draw()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DG_TWEENING_PLUGINS_CORE_PATHCORE_PATH_DRAW_OFFSET))(this);
		}

		::System::Void FinalizePath(::System::Boolean F0C735BC186D4DB0, ::DG::Tweening::AxisConstraint F66E0AE90D903653, ::UnityEngine::Vector3 F3BD283AB4C4EC3E)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::DG::Tweening::AxisConstraint, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + DG_TWEENING_PLUGINS_CORE_PATHCORE_PATH_FINALIZEPATH_OFFSET))(this, F0C735BC186D4DB0, F66E0AE90D903653, F3BD283AB4C4EC3E);
		}

		static ::System::Void RefreshNonLinearDrawWps(::DG::Tweening::Plugins::Core::PathCore::Path* A1602CC9D020D358)
		{
			return ((::System::Void(*)(::DG::Tweening::Plugins::Core::PathCore::Path*))((::PBYTE)hIl2Cpp + DG_TWEENING_PLUGINS_CORE_PATHCORE_PATH_REFRESHNONLINEARDRAWWPS_OFFSET))(A1602CC9D020D358);
		}

		::UnityEngine::Vector3 GetPoint(::System::Single B203623D6B879788, ::System::Boolean A90BF6B65B37A92C)
		{
			return ((::UnityEngine::Vector3(*)(::PVOID, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + DG_TWEENING_PLUGINS_CORE_PATHCORE_PATH_GETPOINT_OFFSET))(this, B203623D6B879788, A90BF6B65B37A92C);
		}

		static ::System::Void Draw_1(::DG::Tweening::Plugins::Core::PathCore::Path* A1602CC9D020D358)
		{
			return ((::System::Void(*)(::DG::Tweening::Plugins::Core::PathCore::Path*))((::PBYTE)hIl2Cpp + DG_TWEENING_PLUGINS_CORE_PATHCORE_PATH_DRAW_1_OFFSET))(A1602CC9D020D358);
		}
	};
}
