#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace FluffyUnderware::Curvy { class CurvySplineSegment; }
namespace System { template <typename T1, typename T2, typename T3> class Action_3; }
namespace System { template <typename T> class Predicate_1; }

#define FLUFFYUNDERWARE_CURVY_CURVYSPLINE_DIRTINESSMANAGER___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x20FCA6C0)
#define FLUFFYUNDERWARE_CURVY_CURVYSPLINE_DIRTINESSMANAGER___C__CTOR_OFFSET UNITYSDK_OFFSET(0x20FCA700)
#define FLUFFYUNDERWARE_CURVY_CURVYSPLINE_DIRTINESSMANAGER___C__SYNCHRONIZESPLINESWITHNULLCPS_B__39_0_OFFSET UNITYSDK_OFFSET(0x20FCA7D0)
#define FLUFFYUNDERWARE_CURVY_CURVYSPLINE_DIRTINESSMANAGER___C___CTOR_B__21_0_OFFSET UNITYSDK_OFFSET(0x20FCA710)

namespace FluffyUnderware::Curvy
{
	inline static constexpr unsigned int CurvySpline_DirtinessManager___c_TypeDefinitionIndex = 38393;

	class CurvySpline_DirtinessManager___c : public ::System::Object
	{
	public:
		static ::System::Action_3<::FluffyUnderware::Curvy::CurvySplineSegment*, ::System::Int32, ::System::Int32>** StaticGet___9__21_0()
		{
			return (::System::Action_3<::FluffyUnderware::Curvy::CurvySplineSegment*, ::System::Int32, ::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(CurvySpline_DirtinessManager___c_TypeDefinitionIndex)->GetStaticField(0x2D630);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(CurvySpline_DirtinessManager___c_TypeDefinitionIndex)->GetStaticField(0x2D638);
		}
		static ::System::Predicate_1<::FluffyUnderware::Curvy::CurvySplineSegment*>** StaticGet___9__39_0()
		{
			return (::System::Predicate_1<::FluffyUnderware::Curvy::CurvySplineSegment*>**)Il2CppClass::FromTypeDefinitionIndex(CurvySpline_DirtinessManager___c_TypeDefinitionIndex)->GetStaticField(0x2D640);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FLUFFYUNDERWARE_CURVY_CURVYSPLINE_DIRTINESSMANAGER___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLUFFYUNDERWARE_CURVY_CURVYSPLINE_DIRTINESSMANAGER___C__CTOR_OFFSET))(this);
		}

		::System::Void __ctor_b__21_0(::FluffyUnderware::Curvy::CurvySplineSegment* controlPoint, ::System::Int32 cpIndex, ::System::Int32 cpsCount)
		{
			return ((::System::Void(*)(::PVOID, ::FluffyUnderware::Curvy::CurvySplineSegment*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + FLUFFYUNDERWARE_CURVY_CURVYSPLINE_DIRTINESSMANAGER___C___CTOR_B__21_0_OFFSET))(this, controlPoint, cpIndex, cpsCount);
		}

		::System::Boolean _SynchronizeSplinesWithNullCps_b__39_0(::FluffyUnderware::Curvy::CurvySplineSegment* cp)
		{
			return ((::System::Boolean(*)(::PVOID, ::FluffyUnderware::Curvy::CurvySplineSegment*))((::PBYTE)hIl2Cpp + FLUFFYUNDERWARE_CURVY_CURVYSPLINE_DIRTINESSMANAGER___C__SYNCHRONIZESPLINESWITHNULLCPS_B__39_0_OFFSET))(this, cp);
		}
	};
}
