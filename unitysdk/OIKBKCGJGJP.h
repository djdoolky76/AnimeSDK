#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Text::RegularExpressions { class Regex; }

#define OIKBKCGJGJP_BAFJFFOCDAC_OFFSET UNITYSDK_OFFSET(0x1F0DE550)
#define OIKBKCGJGJP_HCEOOHPMPGO_OFFSET UNITYSDK_OFFSET(0x1F0DEC90)
#define OIKBKCGJGJP_INCCCDJNING_OFFSET UNITYSDK_OFFSET(0x1F0DE190)
#define OIKBKCGJGJP_JIAEKKCMCCO_OFFSET UNITYSDK_OFFSET(0x1F0DE6A0)
#define OIKBKCGJGJP_KLLJHIHHNNA_OFFSET UNITYSDK_OFFSET(0x1F0DF380)
#define OIKBKCGJGJP_NGBODLAGIEO_OFFSET UNITYSDK_OFFSET(0x1F0DE590)
#define OIKBKCGJGJP_NGECAOKBNGM_OFFSET UNITYSDK_OFFSET(0x1F0DEB60)
#define OIKBKCGJGJP_NGEFFAMOBEJ_OFFSET UNITYSDK_OFFSET(0x1F0DE450)
#define OIKBKCGJGJP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1F0DDEF0)
#define OIKBKCGJGJP__CCTOR_OFFSET UNITYSDK_OFFSET(0x1F0DE300)
#define OIKBKCGJGJP__CTOR_OFFSET UNITYSDK_OFFSET(0x1F0DDE90)

inline static constexpr unsigned int OIKBKCGJGJP_TypeDefinitionIndex = 8564;

class OIKBKCGJGJP : public ::System::Object
{
public:
	static ::System::Text::RegularExpressions::Regex** StaticGet_HJHHHNEPFFP()
	{
		return (::System::Text::RegularExpressions::Regex**)Il2CppClass::FromTypeDefinitionIndex(OIKBKCGJGJP_TypeDefinitionIndex)->GetStaticField(0x6D40);
	}
	static ::System::Text::RegularExpressions::Regex** StaticGet_DJMKLDBIAKI()
	{
		return (::System::Text::RegularExpressions::Regex**)Il2CppClass::FromTypeDefinitionIndex(OIKBKCGJGJP_TypeDefinitionIndex)->GetStaticField(0x6D48);
	}
	::System::String* AJDPCCELNEB; // 0x10
	::System::Collections::Generic::List_1<::System::Object*>* NJNGBOLGKKF; // 0x18
	::System::Boolean NEGIKHAEKKI; // 0x20

	::System::Void _ctor(::System::Int32 DGHNGJFAMHF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + OIKBKCGJGJP__CTOR_OFFSET))(this, DGHNGJFAMHF);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + OIKBKCGJGJP__CCTOR_OFFSET))();
	}

	::System::String* ToString()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OIKBKCGJGJP_TOSTRING_OFFSET))(this);
	}

	static ::System::Boolean NGEFFAMOBEJ(::System::String* NEMKIJAJPDC)
	{
		return ((::System::Boolean(*)(::System::String*))((::PBYTE)hIl2Cpp + OIKBKCGJGJP_NGEFFAMOBEJ_OFFSET))(NEMKIJAJPDC);
	}

	::System::String* BAFJFFOCDAC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OIKBKCGJGJP_BAFJFFOCDAC_OFFSET))(this);
	}

	::System::Void NGBODLAGIEO(::System::Int32 LHCBBLIBCLL)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + OIKBKCGJGJP_NGBODLAGIEO_OFFSET))(this, LHCBBLIBCLL);
	}

	static ::OIKBKCGJGJP* JIAEKKCMCCO(::System::String* KGCEBLMAJAJ)
	{
		return ((::OIKBKCGJGJP*(*)(::System::String*))((::PBYTE)hIl2Cpp + OIKBKCGJGJP_JIAEKKCMCCO_OFFSET))(KGCEBLMAJAJ);
	}

	static ::System::String* HCEOOHPMPGO(::System::String* IANJFIKFMFO)
	{
		return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + OIKBKCGJGJP_HCEOOHPMPGO_OFFSET))(IANJFIKFMFO);
	}

	static ::System::String* NGECAOKBNGM(::System::String* PNMFOKAHPHG)
	{
		return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + OIKBKCGJGJP_NGECAOKBNGM_OFFSET))(PNMFOKAHPHG);
	}

	static ::OIKBKCGJGJP* KLLJHIHHNNA(::System::Int32 FLDDMNOBEJP)
	{
		return ((::OIKBKCGJGJP*(*)(::System::Int32))((::PBYTE)hIl2Cpp + OIKBKCGJGJP_KLLJHIHHNNA_OFFSET))(FLDDMNOBEJP);
	}

	::System::Void INCCCDJNING()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OIKBKCGJGJP_INCCCDJNING_OFFSET))(this);
	}
};
