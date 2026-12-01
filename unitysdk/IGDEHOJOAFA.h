#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FKHGJEBEAPH.h"

class MDCEKPDDMHG;
namespace System { class EventArgs; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define IGDEHOJOAFA_CBKLCIHLEOA_1_OFFSET UNITYSDK_OFFSET(0x2051CF50)
#define IGDEHOJOAFA_CBKLCIHLEOA_OFFSET UNITYSDK_OFFSET(0x20526F10)
#define IGDEHOJOAFA_CCKDFCKJMCE_OFFSET UNITYSDK_OFFSET(0x205270D0)
#define IGDEHOJOAFA_DISPOSE_OFFSET UNITYSDK_OFFSET(0x20526C80)
#define IGDEHOJOAFA_FOMLABKAFGI_1_OFFSET UNITYSDK_OFFSET(0x2051C060)
#define IGDEHOJOAFA_FOMLABKAFGI_OFFSET UNITYSDK_OFFSET(0x20526DF0)
#define IGDEHOJOAFA_KIFOGJJDFGG_1_OFFSET UNITYSDK_OFFSET(0x205272E0)
#define IGDEHOJOAFA_KIFOGJJDFGG_OFFSET UNITYSDK_OFFSET(0x205271F0)
#define IGDEHOJOAFA_ONCREATE_OFFSET UNITYSDK_OFFSET(0x20526D20)
#define IGDEHOJOAFA__CTOR_OFFSET UNITYSDK_OFFSET(0x20526D60)

inline static constexpr unsigned int IGDEHOJOAFA_TypeDefinitionIndex = 19338;

class IGDEHOJOAFA
{
public:
	static ::System::Boolean* StaticGet_ABNAAMIHJOJ()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(IGDEHOJOAFA_TypeDefinitionIndex)->GetStaticField(0x49B0);
	}
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::MDCEKPDDMHG*>* AAFIDFABJLL; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IGDEHOJOAFA__CTOR_OFFSET))(this);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IGDEHOJOAFA_DISPOSE_OFFSET))(this);
	}

	::System::Void OnCreate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IGDEHOJOAFA_ONCREATE_OFFSET))(this);
	}

	::System::Void FOMLABKAFGI(::System::Int32 EBBEDBFHHEI, ::System::Action_1<::System::EventArgs*>* GLOKBHBFPLB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Action_1<::System::EventArgs*>*))((::PBYTE)hIl2Cpp + IGDEHOJOAFA_FOMLABKAFGI_OFFSET))(this, EBBEDBFHHEI, GLOKBHBFPLB);
	}

	::System::Void CBKLCIHLEOA(::System::Int32 EBBEDBFHHEI, ::System::Action_1<::System::EventArgs*>* GLOKBHBFPLB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Action_1<::System::EventArgs*>*))((::PBYTE)hIl2Cpp + IGDEHOJOAFA_CBKLCIHLEOA_OFFSET))(this, EBBEDBFHHEI, GLOKBHBFPLB);
	}

	::System::Void CBKLCIHLEOA_1(::FKHGJEBEAPH ACEECFJMOMM, ::System::Action_1<::System::EventArgs*>* GLOKBHBFPLB)
	{
		return ((::System::Void(*)(::PVOID, ::FKHGJEBEAPH, ::System::Action_1<::System::EventArgs*>*))((::PBYTE)hIl2Cpp + IGDEHOJOAFA_CBKLCIHLEOA_1_OFFSET))(this, ACEECFJMOMM, GLOKBHBFPLB);
	}

	::System::Boolean CCKDFCKJMCE(::System::Int32 EBBEDBFHHEI, ::MDCEKPDDMHG*& EFLDMFCPIEJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::MDCEKPDDMHG*&))((::PBYTE)hIl2Cpp + IGDEHOJOAFA_CCKDFCKJMCE_OFFSET))(this, EBBEDBFHHEI, EFLDMFCPIEJ);
	}

	::System::Void FOMLABKAFGI_1(::FKHGJEBEAPH ACEECFJMOMM, ::System::Action_1<::System::EventArgs*>* GLOKBHBFPLB)
	{
		return ((::System::Void(*)(::PVOID, ::FKHGJEBEAPH, ::System::Action_1<::System::EventArgs*>*))((::PBYTE)hIl2Cpp + IGDEHOJOAFA_FOMLABKAFGI_1_OFFSET))(this, ACEECFJMOMM, GLOKBHBFPLB);
	}

	::System::Void KIFOGJJDFGG(::FKHGJEBEAPH ACEECFJMOMM, ::System::EventArgs* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::FKHGJEBEAPH, ::System::EventArgs*))((::PBYTE)hIl2Cpp + IGDEHOJOAFA_KIFOGJJDFGG_OFFSET))(this, ACEECFJMOMM, JKPKOLGAMFD);
	}

	::System::Void KIFOGJJDFGG_1(::System::Int32 EBBEDBFHHEI, ::System::EventArgs* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::EventArgs*))((::PBYTE)hIl2Cpp + IGDEHOJOAFA_KIFOGJJDFGG_1_OFFSET))(this, EBBEDBFHHEI, JKPKOLGAMFD);
	}
};
