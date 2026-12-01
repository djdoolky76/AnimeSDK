#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class NLIHOEHICEJ_JPECPEANFCA;
namespace System { class String; }

#define NLIHOEHICEJ_AGLPAGHHBJD_GKHOHKOKNAI_OFFSET UNITYSDK_OFFSET(0x140F7750)
#define NLIHOEHICEJ_AGLPAGHHBJD__CTOR_OFFSET UNITYSDK_OFFSET(0x140F7740)

inline static constexpr unsigned int NLIHOEHICEJ_AGLPAGHHBJD_TypeDefinitionIndex = 39410;

class NLIHOEHICEJ_AGLPAGHHBJD : public ::System::Object
{
public:
	::System::String* HDJKIKMJKPB; // 0x10
	::NLIHOEHICEJ_JPECPEANFCA* JOKIHLJDNPP; // 0x18
	::System::Int32 PHJKDOPALBI; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NLIHOEHICEJ_AGLPAGHHBJD__CTOR_OFFSET))(this);
	}

	::System::Void GKHOHKOKNAI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NLIHOEHICEJ_AGLPAGHHBJD_GKHOHKOKNAI_OFFSET))(this);
	}
};
