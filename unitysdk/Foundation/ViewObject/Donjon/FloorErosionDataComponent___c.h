#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/KCELBOLAGCN.h"

class EOMDPFIDPBP;
class MMKPFHFJHAG;

#define FOUNDATION_VIEWOBJECT_DONJON_FLOOREROSIONDATACOMPONENT___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1777B650)
#define FOUNDATION_VIEWOBJECT_DONJON_FLOOREROSIONDATACOMPONENT___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1777B690)
#define FOUNDATION_VIEWOBJECT_DONJON_FLOOREROSIONDATACOMPONENT___C__ONENABLE_B__5_0_OFFSET UNITYSDK_OFFSET(0x1777B6A0)

namespace Foundation::ViewObject::Donjon
{
	inline static constexpr unsigned int FloorErosionDataComponent___c_TypeDefinitionIndex = 81884;

	class FloorErosionDataComponent___c : public ::System::Object
	{
	public:
		static ::EOMDPFIDPBP** StaticGet___9__5_0()
		{
			return (::EOMDPFIDPBP**)Il2CppClass::FromTypeDefinitionIndex(FloorErosionDataComponent___c_TypeDefinitionIndex)->GetStaticField(0x337E0);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(FloorErosionDataComponent___c_TypeDefinitionIndex)->GetStaticField(0x337E8);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FOUNDATION_VIEWOBJECT_DONJON_FLOOREROSIONDATACOMPONENT___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOUNDATION_VIEWOBJECT_DONJON_FLOOREROSIONDATACOMPONENT___C__CTOR_OFFSET))(this);
		}

		::MMKPFHFJHAG* _OnEnable_b__5_0(::KCELBOLAGCN context)
		{
			return ((::MMKPFHFJHAG*(*)(::PVOID, ::KCELBOLAGCN))((::PBYTE)hIl2Cpp + FOUNDATION_VIEWOBJECT_DONJON_FLOOREROSIONDATACOMPONENT___C__ONENABLE_B__5_0_OFFSET))(this, context);
		}
	};
}
