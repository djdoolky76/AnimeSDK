#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Comparison_1; }

#define MOLEMOLE_TIMELINE_SOURCEMATERIALRECORDERBEHAVIOR___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x214E04D0)
#define MOLEMOLE_TIMELINE_SOURCEMATERIALRECORDERBEHAVIOR___C__CTOR_OFFSET UNITYSDK_OFFSET(0x214E0510)
#define MOLEMOLE_TIMELINE_SOURCEMATERIALRECORDERBEHAVIOR___C__GETFRAMETIMES_B__34_0_OFFSET UNITYSDK_OFFSET(0x214E0520)

namespace MoleMole::Timeline
{
	inline static constexpr unsigned int SourceMaterialRecorderBehavior___c_TypeDefinitionIndex = 33192;

	class SourceMaterialRecorderBehavior___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(SourceMaterialRecorderBehavior___c_TypeDefinitionIndex)->GetStaticField(0x2A7D0);
		}
		static ::System::Comparison_1<::System::Double>** StaticGet___9__34_0()
		{
			return (::System::Comparison_1<::System::Double>**)Il2CppClass::FromTypeDefinitionIndex(SourceMaterialRecorderBehavior___c_TypeDefinitionIndex)->GetStaticField(0x2A7D8);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_SOURCEMATERIALRECORDERBEHAVIOR___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_SOURCEMATERIALRECORDERBEHAVIOR___C__CTOR_OFFSET))(this);
		}

		::System::Int32 _GetFrameTimes_b__34_0(::System::Double a, ::System::Double b)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Double, ::System::Double))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_SOURCEMATERIALRECORDERBEHAVIOR___C__GETFRAMETIMES_B__34_0_OFFSET))(this, a, b);
		}
	};
}
