#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class EHKAKHCIPKA;
class JCLOKDEPJPI;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define NKAJOHOCHEE_EIEKLAACIGB_OFFSET UNITYSDK_OFFSET(0x12A27A70)
#define NKAJOHOCHEE_IGNIICNOIBC_OFFSET UNITYSDK_OFFSET(0x12A27400)
#define NKAJOHOCHEE_JPJNMDNJBIH_OFFSET UNITYSDK_OFFSET(0x12A274A0)

inline static constexpr unsigned int NKAJOHOCHEE_TypeDefinitionIndex = 43968;

class NKAJOHOCHEE : public ::System::Object
{
public:
	// static const ::System::Int32 KOMENCKCKHF = 0x4C4B99; // 0x0
	// static const ::System::Int32 JHCLDBOPCLD = 0x4C4B8F; // 0x0
	// static const ::System::Int32 OMAHCCHOBFK = 0x4C4B7F; // 0x0
	// static const ::System::Int32 NBJIODOLBIH = 0x4C4B7C; // 0x0
	// static const ::System::Int32 HMFFNHJDDJC = 0x4C4B5C; // 0x0
	// static const ::System::Int32 BFLBJENHACH = 0x4C4B72; // 0x0
	// static const ::System::Int32 IKLDABIIDON = 0x4C4BC6; // 0x0
	// static const ::System::Int32 FAFNOIDABBN = 0x4C4BD9; // 0x0

	static ::System::Boolean IGNIICNOIBC(::System::Collections::Generic::List_1<::System::Int32>* GOELMMAAPAL, ::EHKAKHCIPKA* FPDFGFEMICH)
	{
		return ((::System::Boolean(*)(::System::Collections::Generic::List_1<::System::Int32>*, ::EHKAKHCIPKA*))((::PBYTE)hIl2Cpp + NKAJOHOCHEE_IGNIICNOIBC_OFFSET))(GOELMMAAPAL, FPDFGFEMICH);
	}

	static ::JCLOKDEPJPI* JPJNMDNJBIH(::System::Int32 JPDJDMDLIGI)
	{
		return ((::JCLOKDEPJPI*(*)(::System::Int32))((::PBYTE)hIl2Cpp + NKAJOHOCHEE_JPJNMDNJBIH_OFFSET))(JPDJDMDLIGI);
	}

	static ::System::Boolean EIEKLAACIGB(::System::Int32 JPDJDMDLIGI)
	{
		return ((::System::Boolean(*)(::System::Int32))((::PBYTE)hIl2Cpp + NKAJOHOCHEE_EIEKLAACIGB_OFFSET))(JPDJDMDLIGI);
	}
};
