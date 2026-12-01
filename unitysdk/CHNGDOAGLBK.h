#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NJDIKMAFBEG_CNFONPJOCLP.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Foundation/Tuple_2.h"

class CLNCICPGEBF;
class EOPDEBKKCFH;
class KCCLGEJENPE;
class NJDIKMAFBEG;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define CHNGDOAGLBK_AGLPOIDIAIA_OFFSET UNITYSDK_OFFSET(0x18010A80)
#define CHNGDOAGLBK_EFNMALLDLFI_OFFSET UNITYSDK_OFFSET(0x18011910)
#define CHNGDOAGLBK_JOLHMFNECAD_OFFSET UNITYSDK_OFFSET(0x1800FE90)
#define CHNGDOAGLBK_MAJEMACFEFB_OFFSET UNITYSDK_OFFSET(0x18011890)
#define CHNGDOAGLBK_MDDIIALBAPH_OFFSET UNITYSDK_OFFSET(0x18010A30)
#define CHNGDOAGLBK_NKFJPOHPBHJ_OFFSET UNITYSDK_OFFSET(0x180109E0)
#define CHNGDOAGLBK_OMHGHDBDLPC_OFFSET UNITYSDK_OFFSET(0x18010CD0)

inline static constexpr unsigned int CHNGDOAGLBK_TypeDefinitionIndex = 94707;

class CHNGDOAGLBK : public ::System::Object
{
public:
	static ::EOPDEBKKCFH* JOLHMFNECAD(::System::String* DFAEJKIBHIJ)
	{
		return ((::EOPDEBKKCFH*(*)(::System::String*))((::PBYTE)hIl2Cpp + CHNGDOAGLBK_JOLHMFNECAD_OFFSET))(DFAEJKIBHIJ);
	}

	static ::System::Collections::Generic::List_1<::Foundation::Tuple_2<::System::Int32, ::System::Int32>>* MDDIIALBAPH(::System::String* DFAEJKIBHIJ)
	{
		return ((::System::Collections::Generic::List_1<::Foundation::Tuple_2<::System::Int32, ::System::Int32>>*(*)(::System::String*))((::PBYTE)hIl2Cpp + CHNGDOAGLBK_MDDIIALBAPH_OFFSET))(DFAEJKIBHIJ);
	}

	static ::System::Collections::Generic::List_1<::Foundation::Tuple_2<::System::Int32, ::System::Int32>>* AGLPOIDIAIA(::System::String* DFAEJKIBHIJ)
	{
		return ((::System::Collections::Generic::List_1<::Foundation::Tuple_2<::System::Int32, ::System::Int32>>*(*)(::System::String*))((::PBYTE)hIl2Cpp + CHNGDOAGLBK_AGLPOIDIAIA_OFFSET))(DFAEJKIBHIJ);
	}

	static ::NJDIKMAFBEG* OMHGHDBDLPC(::NJDIKMAFBEG_CNFONPJOCLP EDLHIBBHHIK, ::System::String* DFAEJKIBHIJ)
	{
		return ((::NJDIKMAFBEG*(*)(::NJDIKMAFBEG_CNFONPJOCLP, ::System::String*))((::PBYTE)hIl2Cpp + CHNGDOAGLBK_OMHGHDBDLPC_OFFSET))(EDLHIBBHHIK, DFAEJKIBHIJ);
	}

	static ::CLNCICPGEBF* MAJEMACFEFB(::NJDIKMAFBEG_CNFONPJOCLP LANPPLELLCI, ::System::String* PDHNKBEMELE, ::System::String* EJOJNKMLOEP)
	{
		return ((::CLNCICPGEBF*(*)(::NJDIKMAFBEG_CNFONPJOCLP, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + CHNGDOAGLBK_MAJEMACFEFB_OFFSET))(LANPPLELLCI, PDHNKBEMELE, EJOJNKMLOEP);
	}

	static ::KCCLGEJENPE* EFNMALLDLFI(::System::String* EJOJNKMLOEP, ::NJDIKMAFBEG* BJAILJDFAJA)
	{
		return ((::KCCLGEJENPE*(*)(::System::String*, ::NJDIKMAFBEG*))((::PBYTE)hIl2Cpp + CHNGDOAGLBK_EFNMALLDLFI_OFFSET))(EJOJNKMLOEP, BJAILJDFAJA);
	}

	static ::System::Collections::Generic::List_1<::Foundation::Tuple_2<::System::Int32, ::System::Int32>>* NKFJPOHPBHJ(::System::String* DFAEJKIBHIJ)
	{
		return ((::System::Collections::Generic::List_1<::Foundation::Tuple_2<::System::Int32, ::System::Int32>>*(*)(::System::String*))((::PBYTE)hIl2Cpp + CHNGDOAGLBK_NKFJPOHPBHJ_OFFSET))(DFAEJKIBHIJ);
	}
};
