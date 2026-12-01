#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/MoleMole/LanguageType.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define IGHGCKDGGCA_BOAIFGBNGFE_OFFSET UNITYSDK_OFFSET(0x14BD8A30)
#define IGHGCKDGGCA_HLMKKBLMLFG_OFFSET UNITYSDK_OFFSET(0x14BD8500)
#define IGHGCKDGGCA_OOPIKHJDALD_OFFSET UNITYSDK_OFFSET(0x14BD8870)
#define IGHGCKDGGCA__CCTOR_OFFSET UNITYSDK_OFFSET(0x14BD8080)
#define IGHGCKDGGCA__CTOR_OFFSET UNITYSDK_OFFSET(0x14BD8070)

inline static constexpr unsigned int IGHGCKDGGCA_TypeDefinitionIndex = 52805;

class IGHGCKDGGCA : public ::System::Object
{
public:
	static ::System::Collections::Generic::Dictionary_2<::MoleMole::LanguageType, ::Foundation::AssetPath>** StaticGet_FLABBDOGEEP()
	{
		return (::System::Collections::Generic::Dictionary_2<::MoleMole::LanguageType, ::Foundation::AssetPath>**)Il2CppClass::FromTypeDefinitionIndex(IGHGCKDGGCA_TypeDefinitionIndex)->GetStaticField(0x4E1C0);
	}
	static ::System::Collections::Generic::Dictionary_2<::MoleMole::LanguageType, ::Foundation::AssetPath>** StaticGet_KGEKBIJJGGP()
	{
		return (::System::Collections::Generic::Dictionary_2<::MoleMole::LanguageType, ::Foundation::AssetPath>**)Il2CppClass::FromTypeDefinitionIndex(IGHGCKDGGCA_TypeDefinitionIndex)->GetStaticField(0x4E1C8);
	}
	static ::System::Boolean* StaticGet_GKOMMFMNOKL()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(IGHGCKDGGCA_TypeDefinitionIndex)->GetStaticField(0x12F90);
	}
	static ::System::Boolean* StaticGet_KBCHGEBGLLE()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(IGHGCKDGGCA_TypeDefinitionIndex)->GetStaticField(0x12F91);
	}
	static ::System::Boolean* StaticGet_FPFNBLFBHAD()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(IGHGCKDGGCA_TypeDefinitionIndex)->GetStaticField(0x12F92);
	}
	// static const ::System::Int32 NMFBDIAKOOB = 0x1; // 0x0
	// static const ::System::Int32 MHNFBNCGGBP = 0x2; // 0x0
	// static const ::System::Int32 FECBGAGECFK = 0x3; // 0x0
	// static const ::System::Int32 MJCOOGOODID = 0x0; // 0x0
	// static const ::System::Int32 EBDDGPFBBOH = 0x1; // 0x0
	// static const ::System::Int32 JHAIOKBDGCP = 0x2; // 0x0
	// static const ::System::Int32 FIGNPHIKHFK = 0x3; // 0x0
	// static const ::System::Int32 LGOFHHOMNCG = 0x4; // 0x0
	// static const ::System::Int32 LJDIINCHBEK = 0x5; // 0x0
	// static const ::System::Int32 GNMGDLOFJOM = 0x6; // 0x0
	// static const ::System::Int32 NBFFBKENHKN = 0x7; // 0x0
	// static const ::System::Int32 GDNBBHBMCHK = 0x8; // 0x0
	// static const ::System::Int32 MHBFEHCKPNA = 0xA; // 0x0
	// static const ::System::Int32 CDPLAOOCONL = 0xB; // 0x0
	// static const ::System::Int32 NGODHPDHIGI = 0xC; // 0x0
	// static const ::System::Int32 KIJKMKDBPMH = 0xD; // 0x0
	// static const ::System::Int32 PCKNFLDEIBF = 0xE; // 0x0
	// static const ::System::Int32 KAOKJPJODFI = 0xF; // 0x0
	// static const ::System::Int32 MJJBPKMKFDI = 0x10; // 0x0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IGHGCKDGGCA__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IGHGCKDGGCA__CCTOR_OFFSET))();
	}

	static ::System::Boolean HLMKKBLMLFG(::System::Int32 NPMFIOHGNII)
	{
		return ((::System::Boolean(*)(::System::Int32))((::PBYTE)hIl2Cpp + IGHGCKDGGCA_HLMKKBLMLFG_OFFSET))(NPMFIOHGNII);
	}

	static ::System::Boolean OOPIKHJDALD()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + IGHGCKDGGCA_OOPIKHJDALD_OFFSET))();
	}

	static ::System::Collections::Generic::List_1<::System::String*>* BOAIFGBNGFE()
	{
		return ((::System::Collections::Generic::List_1<::System::String*>*(*)())((::PBYTE)hIl2Cpp + IGHGCKDGGCA_BOAIFGBNGFE_OFFSET))();
	}
};
