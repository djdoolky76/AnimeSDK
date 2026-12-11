#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/PlaneSrcType.h"

namespace Proto { class PlaneLocationData; }
namespace System { class Object; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define MIHOYO_HYG_PLANEIDENTIFIER_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x9899040)
#define MIHOYO_HYG_PLANEIDENTIFIER_EQUALS_OFFSET UNITYSDK_OFFSET(0x9898F30)
#define MIHOYO_HYG_PLANEIDENTIFIER_FROMPROTO_OFFSET UNITYSDK_OFFSET(0x9898940)
#define MIHOYO_HYG_PLANEIDENTIFIER_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x98988F0)
#define MIHOYO_HYG_PLANEIDENTIFIER_GET_PLANEENTITYGUID_OFFSET UNITYSDK_OFFSET(0x98990A0)
#define MIHOYO_HYG_PLANEIDENTIFIER_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x9898E40)
#define MIHOYO_HYG_PLANEIDENTIFIER_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x9898F50)
#define MIHOYO_HYG_PLANEIDENTIFIER_RESOLVEPLANESRCFROMRUNTIMESAFE_OFFSET UNITYSDK_OFFSET(0x9898C90)
#define MIHOYO_HYG_PLANEIDENTIFIER_RESOLVEPLANESRCFROMRUNTIME_OFFSET UNITYSDK_OFFSET(0x9898B60)
#define MIHOYO_HYG_PLANEIDENTIFIER__CCTOR_OFFSET UNITYSDK_OFFSET(0x9898C80)
#define MIHOYO_HYG_PLANEIDENTIFIER__CTOR_OFFSET UNITYSDK_OFFSET(0x9898C60)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int PlaneIdentifier_TypeDefinitionIndex = 21967;

	struct alignas(4) PlaneIdentifier
	{
		static ::miHoYo::HYG::PlaneIdentifier* StaticGet_Default()
		{
			return (::miHoYo::HYG::PlaneIdentifier*)Il2CppClass::FromTypeDefinitionIndex(PlaneIdentifier_TypeDefinitionIndex)->GetStaticField(0x6770, 1);
		}
		::System::UInt32 planeID; // 0x10
		::miHoYo::HYG::PlaneSrcType planeSrc; // 0x14
		::System::UInt64 srcOwnerId; // 0x18

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLANEIDENTIFIER__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::System::UInt32 FCCD35E9359ED9DF, ::miHoYo::HYG::PlaneSrcType FB7E3A88246FD4A5, ::System::UInt64 B37B18A8DEBC0F28)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::miHoYo::HYG::PlaneSrcType, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLANEIDENTIFIER__CTOR_OFFSET))(this, FCCD35E9359ED9DF, FB7E3A88246FD4A5, B37B18A8DEBC0F28);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLANEIDENTIFIER_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::PlaneIdentifier FromProto(::Proto::PlaneLocationData* F69AD40DF815A7BB)
		{
			return ((::miHoYo::HYG::PlaneIdentifier(*)(::Proto::PlaneLocationData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLANEIDENTIFIER_FROMPROTO_OFFSET))(F69AD40DF815A7BB);
		}
		*/

		static ::miHoYo::HYG::PlaneSrcType ResolvePlaneSrcFromRuntimeSafe(::System::UInt64 FACD45542242DFC4)
		{
			return ((::miHoYo::HYG::PlaneSrcType(*)(::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLANEIDENTIFIER_RESOLVEPLANESRCFROMRUNTIMESAFE_OFFSET))(FACD45542242DFC4);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::PlaneIdentifier AFCA99D64D1661F2, ::miHoYo::HYG::PlaneIdentifier F80D0E884F6BF686)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::PlaneIdentifier, ::miHoYo::HYG::PlaneIdentifier))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLANEIDENTIFIER_OP_EQUALITY_OFFSET))(AFCA99D64D1661F2, F80D0E884F6BF686);
		}
		*/

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::PlaneIdentifier AFCA99D64D1661F2, ::miHoYo::HYG::PlaneIdentifier F80D0E884F6BF686)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::PlaneIdentifier, ::miHoYo::HYG::PlaneIdentifier))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLANEIDENTIFIER_OP_INEQUALITY_OFFSET))(AFCA99D64D1661F2, F80D0E884F6BF686);
		}
		*/

		static ::miHoYo::HYG::PlaneSrcType ResolvePlaneSrcFromRuntime(::System::UInt64 FACD45542242DFC4, ::System::Func_2<::System::UInt64, ::System::Boolean>* E4E66C37AF8DD42C)
		{
			return ((::miHoYo::HYG::PlaneSrcType(*)(::System::UInt64, ::System::Func_2<::System::UInt64, ::System::Boolean>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLANEIDENTIFIER_RESOLVEPLANESRCFROMRUNTIME_OFFSET))(FACD45542242DFC4, E4E66C37AF8DD42C);
		}

		/*
		::System::Boolean Equals(::miHoYo::HYG::PlaneIdentifier EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::PlaneIdentifier))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLANEIDENTIFIER_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		::System::Boolean Equals_1(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLANEIDENTIFIER_EQUALS_1_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::UInt64 get_planeEntityGUID()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLANEIDENTIFIER_GET_PLANEENTITYGUID_OFFSET))(this);
		}
	};
}
