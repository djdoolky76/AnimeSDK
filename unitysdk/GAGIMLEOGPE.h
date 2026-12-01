#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class ADFAMEPMEFO;
class BKDCOOGMAAE;

#define GAGIMLEOGPE_JIFBLCFJODF_OFFSET UNITYSDK_OFFSET(0x16061CE0)
#define GAGIMLEOGPE_JIHMJGDOEFH_OFFSET UNITYSDK_OFFSET(0x16061C90)
#define GAGIMLEOGPE__CTOR_OFFSET UNITYSDK_OFFSET(0x16061BB0)

inline static constexpr unsigned int GAGIMLEOGPE_TypeDefinitionIndex = 63125;

class GAGIMLEOGPE : public ::System::Object
{
public:
	::ADFAMEPMEFO* PDFCPMBLDEC; // 0x10
	::BKDCOOGMAAE* CCHFADLEBHE; // 0x18
	::System::Int32 KIIBMJHNODP; // 0x20
	::System::Int32 FDDEGKGIMMK; // 0x24
	::System::Int32 IHKAPDPHPBK; // 0x28

	::System::Void _ctor(::System::Int32 KIIBMJHNODP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GAGIMLEOGPE__CTOR_OFFSET))(this, KIIBMJHNODP);
	}

	::System::Void JIHMJGDOEFH(::BKDCOOGMAAE* FCHGCOHPANN)
	{
		return ((::System::Void(*)(::PVOID, ::BKDCOOGMAAE*))((::PBYTE)hIl2Cpp + GAGIMLEOGPE_JIHMJGDOEFH_OFFSET))(this, FCHGCOHPANN);
	}

	::System::Void JIFBLCFJODF(::System::Int32 IEFINGIAGMA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GAGIMLEOGPE_JIFBLCFJODF_OFFSET))(this, IEFINGIAGMA);
	}
};
