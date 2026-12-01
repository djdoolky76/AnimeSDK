#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Battle { class Entity; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace UnityEngine { class RectTransform; }

#define IDFHDLLAMHK_AGCJKNMNCBE_OFFSET UNITYSDK_OFFSET(0xD040020)
#define IDFHDLLAMHK_CJGCEFPJJPH_OFFSET UNITYSDK_OFFSET(0xD03FC50)

inline static constexpr unsigned int IDFHDLLAMHK_TypeDefinitionIndex = 49413;

class IDFHDLLAMHK : public ::System::Object
{
public:
	static ::System::Boolean CJGCEFPJJPH(::MoleMole::Battle::Entity* GKLLGGAELNG, ::UnityEngine::RectTransform* KOHKLIBOGJE, ::System::String* EPDEBBCMGDD, ::System::Boolean LDELCHMDLKO)
	{
		return ((::System::Boolean(*)(::MoleMole::Battle::Entity*, ::UnityEngine::RectTransform*, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + IDFHDLLAMHK_CJGCEFPJJPH_OFFSET))(GKLLGGAELNG, KOHKLIBOGJE, EPDEBBCMGDD, LDELCHMDLKO);
	}

	static ::System::Boolean AGCJKNMNCBE(::MoleMole::Battle::Entity* GKLLGGAELNG, ::System::Collections::Generic::IReadOnlyList_1<::System::String*>* JIABBLMPECO)
	{
		return ((::System::Boolean(*)(::MoleMole::Battle::Entity*, ::System::Collections::Generic::IReadOnlyList_1<::System::String*>*))((::PBYTE)hIl2Cpp + IDFHDLLAMHK_AGCJKNMNCBE_OFFSET))(GKLLGGAELNG, JIABBLMPECO);
	}
};
