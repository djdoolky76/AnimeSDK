#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UIBubbleTips; }
namespace System { class EventArgs; }

#define DBIAGIIAEGD_FECNHLJNFCH_AAJLGDMFMLJ_OFFSET UNITYSDK_OFFSET(0x10428E60)
#define DBIAGIIAEGD_FECNHLJNFCH__CTOR_OFFSET UNITYSDK_OFFSET(0x10424310)

inline static constexpr unsigned int DBIAGIIAEGD_FECNHLJNFCH_TypeDefinitionIndex = 43940;

class DBIAGIIAEGD_FECNHLJNFCH : public ::System::Object
{
public:
	::MoleMole::UIBubbleTips* CNOKJIAEGBP; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBIAGIIAEGD_FECNHLJNFCH__CTOR_OFFSET))(this);
	}

	::System::Void AAJLGDMFMLJ(::System::EventArgs* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + DBIAGIIAEGD_FECNHLJNFCH_AAJLGDMFMLJ_OFFSET))(this, JKPKOLGAMFD);
	}
};
