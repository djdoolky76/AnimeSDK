#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define GEOMETRYNODE_GEOMETRYGPURANDOM_BUILDJUMPS_OFFSET UNITYSDK_OFFSET(0x1E868040)
#define GEOMETRYNODE_GEOMETRYGPURANDOM_STEP_OFFSET UNITYSDK_OFFSET(0x1E868020)
#define GEOMETRYNODE_GEOMETRYGPURANDOM__CCTOR_OFFSET UNITYSDK_OFFSET(0x1E868300)

namespace GeometryNode
{
	inline static constexpr unsigned int GeometryGPURandom_TypeDefinitionIndex = 100053;

	class GeometryGPURandom : public ::System::Object
	{
	public:
		static ::Il2CppArray<::System::UInt32>** StaticGet_JumpMatrices()
		{
			return (::Il2CppArray<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(GeometryGPURandom_TypeDefinitionIndex)->GetStaticField(0x566D0);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GEOMETRYNODE_GEOMETRYGPURANDOM__CCTOR_OFFSET))();
		}

		static ::System::UInt32 Step(::System::UInt32 x)
		{
			return ((::System::UInt32(*)(::System::UInt32))((::PBYTE)hIl2Cpp + GEOMETRYNODE_GEOMETRYGPURANDOM_STEP_OFFSET))(x);
		}

		static ::Il2CppArray<::System::UInt32>* BuildJumps()
		{
			return ((::Il2CppArray<::System::UInt32>*(*)())((::PBYTE)hIl2Cpp + GEOMETRYNODE_GEOMETRYGPURANDOM_BUILDJUMPS_OFFSET))();
		}
	};
}
