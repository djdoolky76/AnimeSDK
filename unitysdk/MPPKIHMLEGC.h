#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class AFPBLEBEJIE;
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define MPPKIHMLEGC_EOLPEEGLJBB_OFFSET UNITYSDK_OFFSET(0x14E114E0)
#define MPPKIHMLEGC_FOMLABKAFGI_OFFSET UNITYSDK_OFFSET(0x14E113F0)
#define MPPKIHMLEGC_HAGAEAPKJAE_1_OFFSET UNITYSDK_OFFSET(0x14E117B0)
#define MPPKIHMLEGC_HAGAEAPKJAE_OFFSET UNITYSDK_OFFSET(0x14E11490)
#define MPPKIHMLEGC_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x14E11650)
#define MPPKIHMLEGC_NKIBCEOBBIC_OFFSET UNITYSDK_OFFSET(0x14E116E0)
#define MPPKIHMLEGC_OOEFFNHLOAH_OFFSET UNITYSDK_OFFSET(0x14E11440)
#define MPPKIHMLEGC__CTOR_OFFSET UNITYSDK_OFFSET(0x14E113E0)

inline static constexpr unsigned int MPPKIHMLEGC_TypeDefinitionIndex = 88222;

class MPPKIHMLEGC : public ::System::Object
{
public:
	static ::MPPKIHMLEGC** StaticGet_IKLJDODLANG()
	{
		return (::MPPKIHMLEGC**)Il2CppClass::FromTypeDefinitionIndex(MPPKIHMLEGC_TypeDefinitionIndex)->GetStaticField(0x44670);
	}
	// static const ::System::String* BBCMKDJLLBJ; // 0x0
	::System::Collections::Generic::HashSet_1<::AFPBLEBEJIE*>* KNDHPCPIGHA; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MPPKIHMLEGC__CTOR_OFFSET))(this);
	}

	::System::Void FOMLABKAFGI(::AFPBLEBEJIE* FANKJIKKAJJ)
	{
		return ((::System::Void(*)(::PVOID, ::AFPBLEBEJIE*))((::PBYTE)hIl2Cpp + MPPKIHMLEGC_FOMLABKAFGI_OFFSET))(this, FANKJIKKAJJ);
	}

	::System::Void OOEFFNHLOAH(::AFPBLEBEJIE* FANKJIKKAJJ)
	{
		return ((::System::Void(*)(::PVOID, ::AFPBLEBEJIE*))((::PBYTE)hIl2Cpp + MPPKIHMLEGC_OOEFFNHLOAH_OFFSET))(this, FANKJIKKAJJ);
	}

	::System::Void HAGAEAPKJAE(::AFPBLEBEJIE* FANKJIKKAJJ)
	{
		return ((::System::Void(*)(::PVOID, ::AFPBLEBEJIE*))((::PBYTE)hIl2Cpp + MPPKIHMLEGC_HAGAEAPKJAE_OFFSET))(this, FANKJIKKAJJ);
	}

	static ::MPPKIHMLEGC* EOLPEEGLJBB()
	{
		return ((::MPPKIHMLEGC*(*)())((::PBYTE)hIl2Cpp + MPPKIHMLEGC_EOLPEEGLJBB_OFFSET))();
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MPPKIHMLEGC_MJPNJNDNLIE_OFFSET))(this);
	}

	static ::System::Void NKIBCEOBBIC()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MPPKIHMLEGC_NKIBCEOBBIC_OFFSET))();
	}

	::System::Void HAGAEAPKJAE_1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MPPKIHMLEGC_HAGAEAPKJAE_1_OFFSET))(this);
	}
};
