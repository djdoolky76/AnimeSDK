#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EFJBKAGPMEA.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/EBFOFMAHGGK.h"
#include "unitysdk/System/Span_1_9011FAD97750D224.h"

namespace MoleMole { class IMonoModelShapeElement; }

#define MOLEMOLE_MONOMODELSHAPE_FETCHMODELSHAPE_OFFSET UNITYSDK_OFFSET(0x164B4B90)
#define MOLEMOLE_MONOMODELSHAPE_GETSHAPECAPACITY_OFFSET UNITYSDK_OFFSET(0x164B4AD0)
#define MOLEMOLE_MONOMODELSHAPE_ONDRAWGIZMOSSELECTED_OFFSET UNITYSDK_OFFSET(0x164B4D50)
#define MOLEMOLE_MONOMODELSHAPE__CTOR_OFFSET UNITYSDK_OFFSET(0x164B4D90)

namespace MoleMole
{
	inline static constexpr unsigned int MonoModelShape_TypeDefinitionIndex = 80314;

	class MonoModelShape : public ::UnityEngine::MonoBehaviour
	{
	public:
		::Il2CppArray<::MoleMole::IMonoModelShapeElement*>* DGIELAKOJME; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOMODELSHAPE__CTOR_OFFSET))(this);
		}

		::System::Int32 GetShapeCapacity(::EFJBKAGPMEA GCCAJHJKKJI)
		{
			return ((::System::Int32(*)(::PVOID, ::EFJBKAGPMEA))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOMODELSHAPE_GETSHAPECAPACITY_OFFSET))(this, GCCAJHJKKJI);
		}

		::System::Int32 FetchModelShape(::System::Span_1_9011FAD97750D224<::EBFOFMAHGGK> EBKGGGDEHMD, ::EFJBKAGPMEA GCCAJHJKKJI)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Span_1_9011FAD97750D224<::EBFOFMAHGGK>, ::EFJBKAGPMEA))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOMODELSHAPE_FETCHMODELSHAPE_OFFSET))(this, EBKGGGDEHMD, GCCAJHJKKJI);
		}

		::System::Void OnDrawGizmosSelected()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOMODELSHAPE_ONDRAWGIZMOSSELECTED_OFFSET))(this);
		}
	};
}
