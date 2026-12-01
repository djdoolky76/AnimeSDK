#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KPJJKMGFHON.h"

namespace MoleMole { class EventRange; }
namespace System { class String; }

#define APDCGIOIFAH_AABFCIAOIFF_OFFSET UNITYSDK_OFFSET(0x1383A4A0)
#define APDCGIOIFAH_CDKGGOMHFIL_OFFSET UNITYSDK_OFFSET(0x1383A690)
#define APDCGIOIFAH_ILMLDADLJCO_OFFSET UNITYSDK_OFFSET(0x1383A720)
#define APDCGIOIFAH_OGMOOEDOFEP_OFFSET UNITYSDK_OFFSET(0x1383A630)
#define APDCGIOIFAH__CTOR_OFFSET UNITYSDK_OFFSET(0x1383A450)

inline static constexpr unsigned int APDCGIOIFAH_TypeDefinitionIndex = 70647;

class APDCGIOIFAH : public ::KPJJKMGFHON
{
public:
	::MoleMole::EventRange* OLIKFJGFLAE; // 0x38
	::System::String* JBDIHDBIBCC; // 0x40

	::System::Void _ctor(::MoleMole::EventRange* MBPPBEFFGNB)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::EventRange*))((::PBYTE)hIl2Cpp + APDCGIOIFAH__CTOR_OFFSET))(this, MBPPBEFFGNB);
	}

	::System::Void AABFCIAOIFF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + APDCGIOIFAH_AABFCIAOIFF_OFFSET))(this);
	}

	::System::Double OGMOOEDOFEP()
	{
		return ((::System::Double(*)(::PVOID))((::PBYTE)hIl2Cpp + APDCGIOIFAH_OGMOOEDOFEP_OFFSET))(this);
	}

	::System::Void CDKGGOMHFIL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + APDCGIOIFAH_CDKGGOMHFIL_OFFSET))(this);
	}

	::System::Double ILMLDADLJCO()
	{
		return ((::System::Double(*)(::PVOID))((::PBYTE)hIl2Cpp + APDCGIOIFAH_ILMLDADLJCO_OFFSET))(this);
	}
};
