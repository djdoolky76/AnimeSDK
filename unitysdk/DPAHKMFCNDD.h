#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BNKGDJLMPJH;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define DPAHKMFCNDD_CBKLCIHLEOA_OFFSET UNITYSDK_OFFSET(0x17086110)
#define DPAHKMFCNDD_CDGJBFMKEAO_OFFSET UNITYSDK_OFFSET(0x17085ED0)
#define DPAHKMFCNDD_EIFBDBMDMAJ_OFFSET UNITYSDK_OFFSET(0x17085FC0)
#define DPAHKMFCNDD_JGGICCLOPAK_OFFSET UNITYSDK_OFFSET(0x17084A90)
#define DPAHKMFCNDD__CCTOR_OFFSET UNITYSDK_OFFSET(0x17084A70)

inline static constexpr unsigned int DPAHKMFCNDD_TypeDefinitionIndex = 48601;

class DPAHKMFCNDD : public ::System::Object
{
public:
	static ::System::Collections::Generic::Dictionary_2<::System::UInt16, ::BNKGDJLMPJH*>** StaticGet_ABAOKLLEDBI()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::UInt16, ::BNKGDJLMPJH*>**)Il2CppClass::FromTypeDefinitionIndex(DPAHKMFCNDD_TypeDefinitionIndex)->GetStaticField(0x55700);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DPAHKMFCNDD__CCTOR_OFFSET))();
	}

	static ::System::Boolean CDGJBFMKEAO(::System::UInt16 BBCGDIIFKPL)
	{
		return ((::System::Boolean(*)(::System::UInt16))((::PBYTE)hIl2Cpp + DPAHKMFCNDD_CDGJBFMKEAO_OFFSET))(BBCGDIIFKPL);
	}

	static ::System::Boolean EIFBDBMDMAJ(::System::UInt16 BBCGDIIFKPL, ::BNKGDJLMPJH*& JDOGHDMGHGL)
	{
		return ((::System::Boolean(*)(::System::UInt16, ::BNKGDJLMPJH*&))((::PBYTE)hIl2Cpp + DPAHKMFCNDD_EIFBDBMDMAJ_OFFSET))(BBCGDIIFKPL, JDOGHDMGHGL);
	}

	static ::System::Void CBKLCIHLEOA(::System::Collections::Generic::Dictionary_2<::System::UInt16, ::BNKGDJLMPJH*>* BBCCNKIGKKD, ::BNKGDJLMPJH* JDOGHDMGHGL)
	{
		return ((::System::Void(*)(::System::Collections::Generic::Dictionary_2<::System::UInt16, ::BNKGDJLMPJH*>*, ::BNKGDJLMPJH*))((::PBYTE)hIl2Cpp + DPAHKMFCNDD_CBKLCIHLEOA_OFFSET))(BBCCNKIGKKD, JDOGHDMGHGL);
	}

	static ::System::Collections::Generic::Dictionary_2<::System::UInt16, ::BNKGDJLMPJH*>* JGGICCLOPAK()
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::UInt16, ::BNKGDJLMPJH*>*(*)())((::PBYTE)hIl2Cpp + DPAHKMFCNDD_JGGICCLOPAK_OFFSET))();
	}
};
