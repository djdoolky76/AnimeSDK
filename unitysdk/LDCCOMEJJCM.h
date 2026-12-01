#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CEHEINEKKAB.h"

class OGGKDMPGJAM;
namespace System { class Action; }
namespace System { class String; }

#define LDCCOMEJJCM_DLAJKIEOIBE_OFFSET UNITYSDK_OFFSET(0x15EFAC00)
#define LDCCOMEJJCM_NEEPDNJDOEE_OFFSET UNITYSDK_OFFSET(0x15EFA720)
#define LDCCOMEJJCM__CTOR_OFFSET UNITYSDK_OFFSET(0x15EFA650)

inline static constexpr unsigned int LDCCOMEJJCM_TypeDefinitionIndex = 52620;

class LDCCOMEJJCM : public ::CEHEINEKKAB
{
public:
	::OGGKDMPGJAM* FPIJOLLCPKK; // 0x18
	::System::Action* FBOBPCBMJCP; // 0x20
	::System::String* IIFFGOCDKAA; // 0x28
	::System::Boolean DOANDIEPEDG; // 0x30
	::System::Byte _padding0[0x3];
	::System::Int32 DOAJANBCGPH; // 0x34
	::System::Single ODLKHDOCOJL; // 0x38

	::System::Void _ctor(::System::String* IIFFGOCDKAA, ::System::Int32 DOAJANBCGPH, ::System::Boolean DOANDIEPEDG)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + LDCCOMEJJCM__CTOR_OFFSET))(this, IIFFGOCDKAA, DOAJANBCGPH, DOANDIEPEDG);
	}

	::System::Void NEEPDNJDOEE(::System::Action* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + LDCCOMEJJCM_NEEPDNJDOEE_OFFSET))(this, FBOBPCBMJCP);
	}

	::System::Void DLAJKIEOIBE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LDCCOMEJJCM_DLAJKIEOIBE_OFFSET))(this);
	}
};
