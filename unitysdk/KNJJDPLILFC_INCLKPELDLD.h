#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Battle { class Entity; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define KNJJDPLILFC_INCLKPELDLD_EOBOAMIDHHD_OFFSET UNITYSDK_OFFSET(0x10BC3B80)
#define KNJJDPLILFC_INCLKPELDLD__CTOR_OFFSET UNITYSDK_OFFSET(0x10BC3B70)

inline static constexpr unsigned int KNJJDPLILFC_INCLKPELDLD_TypeDefinitionIndex = 73650;

class KNJJDPLILFC_INCLKPELDLD : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::String*>* GFDLPCMHOLP; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KNJJDPLILFC_INCLKPELDLD__CTOR_OFFSET))(this);
	}

	::System::Void EOBOAMIDHHD(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + KNJJDPLILFC_INCLKPELDLD_EOBOAMIDHHD_OFFSET))(this, GKLLGGAELNG);
	}
};
