#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/NMGEBIGCDOI_MGNNMJMBBDM_JINIIOALIPA.h"

class NMGEBIGCDOI_MGNNMJMBBDM;
class NMGEBIGCDOI_MGNNMJMBBDM_JJIMFDLGAPJ;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define NMGEBIGCDOI_CFNADPDHECI_OFFSET UNITYSDK_OFFSET(0x107E0A00)
#define NMGEBIGCDOI_HNJHEAOHIDM_OFFSET UNITYSDK_OFFSET(0x107E07A0)
#define NMGEBIGCDOI_ICIBLPCOKJB_OFFSET UNITYSDK_OFFSET(0x107E0610)
#define NMGEBIGCDOI_LMDGJMLGGEK_OFFSET UNITYSDK_OFFSET(0x107E0AB0)
#define NMGEBIGCDOI__CCTOR_OFFSET UNITYSDK_OFFSET(0x107E0570)

inline static constexpr unsigned int NMGEBIGCDOI_TypeDefinitionIndex = 84082;

class NMGEBIGCDOI : public ::System::Object
{
public:
	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Object*>** StaticGet_PLIMNPHJOAA()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(NMGEBIGCDOI_TypeDefinitionIndex)->GetStaticField(0x3FBE0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NMGEBIGCDOI__CCTOR_OFFSET))();
	}

	static ::System::Void ICIBLPCOKJB(::System::String* PJPKJIFPMPE, ::NMGEBIGCDOI_MGNNMJMBBDM_JJIMFDLGAPJ*& GLOKBHBFPLB)
	{
		return ((::System::Void(*)(::System::String*, ::NMGEBIGCDOI_MGNNMJMBBDM_JJIMFDLGAPJ*&))((::PBYTE)hIl2Cpp + NMGEBIGCDOI_ICIBLPCOKJB_OFFSET))(PJPKJIFPMPE, GLOKBHBFPLB);
	}

	static ::NMGEBIGCDOI_MGNNMJMBBDM* HNJHEAOHIDM(::System::String* CHNDMDLEDIK, ::NMGEBIGCDOI_MGNNMJMBBDM_JINIIOALIPA OMHAPBAPLAA)
	{
		return ((::NMGEBIGCDOI_MGNNMJMBBDM*(*)(::System::String*, ::NMGEBIGCDOI_MGNNMJMBBDM_JINIIOALIPA))((::PBYTE)hIl2Cpp + NMGEBIGCDOI_HNJHEAOHIDM_OFFSET))(CHNDMDLEDIK, OMHAPBAPLAA);
	}

	static ::System::Void CFNADPDHECI(::System::String* CHNDMDLEDIK)
	{
		return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + NMGEBIGCDOI_CFNADPDHECI_OFFSET))(CHNDMDLEDIK);
	}

	static ::System::Boolean LMDGJMLGGEK(::NMGEBIGCDOI_MGNNMJMBBDM_JJIMFDLGAPJ* GLOKBHBFPLB)
	{
		return ((::System::Boolean(*)(::NMGEBIGCDOI_MGNNMJMBBDM_JJIMFDLGAPJ*))((::PBYTE)hIl2Cpp + NMGEBIGCDOI_LMDGJMLGGEK_OFFSET))(GLOKBHBFPLB);
	}
};
