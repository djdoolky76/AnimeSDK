#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Timeline { class RuntimeMaterialCompRecorderInfo_JMMGIFOANBE; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define MOLEMOLE_TIMELINE_RUNTIMEMATERIALCOMPRECORDERINFO___C_GOABFHKLIAI_OFFSET UNITYSDK_OFFSET(0x1CC81E70)
#define MOLEMOLE_TIMELINE_RUNTIMEMATERIALCOMPRECORDERINFO___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1CC81E20)
#define MOLEMOLE_TIMELINE_RUNTIMEMATERIALCOMPRECORDERINFO___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1CC81E60)

namespace MoleMole::Timeline
{
	inline static constexpr unsigned int RuntimeMaterialCompRecorderInfo___c_TypeDefinitionIndex = 77552;

	class RuntimeMaterialCompRecorderInfo___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(RuntimeMaterialCompRecorderInfo___c_TypeDefinitionIndex)->GetStaticField(0x50DF0);
		}
		static ::System::Func_2<::System::Object*, ::System::Single>** StaticGet___9__50_0()
		{
			return (::System::Func_2<::System::Object*, ::System::Single>**)Il2CppClass::FromTypeDefinitionIndex(RuntimeMaterialCompRecorderInfo___c_TypeDefinitionIndex)->GetStaticField(0x50DF8);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_RUNTIMEMATERIALCOMPRECORDERINFO___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_RUNTIMEMATERIALCOMPRECORDERINFO___C__CTOR_OFFSET))(this);
		}

		::System::Single GOABFHKLIAI(::MoleMole::Timeline::RuntimeMaterialCompRecorderInfo_JMMGIFOANBE* KGODOGFKCCK)
		{
			return ((::System::Single(*)(::PVOID, ::MoleMole::Timeline::RuntimeMaterialCompRecorderInfo_JMMGIFOANBE*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_RUNTIMEMATERIALCOMPRECORDERINFO___C_GOABFHKLIAI_OFFSET))(this, KGODOGFKCCK);
		}
	};
}
