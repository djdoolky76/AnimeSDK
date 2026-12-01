#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace MoleMole::Battle { class Entity; }
namespace System::Collections::Generic { template <typename T> class IEnumerator_1; }

#define KFMANACNDAG_JOGFCIBPCKJ_CBMFJBGINPH_OFFSET UNITYSDK_OFFSET(0x18F3A120)
#define KFMANACNDAG_JOGFCIBPCKJ__CTOR_OFFSET UNITYSDK_OFFSET(0x18F3A110)

inline static constexpr unsigned int KFMANACNDAG_JOGFCIBPCKJ_TypeDefinitionIndex = 62452;

class KFMANACNDAG_JOGFCIBPCKJ : public ::System::Object
{
public:
	::MoleMole::Battle::Entity* GBHIOJNDKEM; // 0x10
	::UnityEngine::Vector3 CGIKKHCIHLM; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KFMANACNDAG_JOGFCIBPCKJ__CTOR_OFFSET))(this);
	}

	::System::Collections::Generic::IEnumerator_1<::System::Single>* CBMFJBGINPH()
	{
		return ((::System::Collections::Generic::IEnumerator_1<::System::Single>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KFMANACNDAG_JOGFCIBPCKJ_CBMFJBGINPH_OFFSET))(this);
	}
};
