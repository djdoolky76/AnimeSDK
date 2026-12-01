#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class ANNAPLLCJFH;
class KDEMGJFIFCN;
namespace System { class String; }
namespace System { template <typename T> class Predicate_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define AFDMLBJJKEE_AFPKDEFGOHG_OFFSET UNITYSDK_OFFSET(0x20B1B1C0)
#define AFDMLBJJKEE_AHKLGHMMLLD_OFFSET UNITYSDK_OFFSET(0x20B1B0C0)
#define AFDMLBJJKEE_AJDNHCPIFLB_OFFSET UNITYSDK_OFFSET(0x20B1AE00)
#define AFDMLBJJKEE_CBAHDPJJGDD_OFFSET UNITYSDK_OFFSET(0x20B1AF50)
#define AFDMLBJJKEE_DNMGIFACIEP_OFFSET UNITYSDK_OFFSET(0x20B1AF90)
#define AFDMLBJJKEE_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x20B1B420)
#define AFDMLBJJKEE_MNONBNMJHGA_OFFSET UNITYSDK_OFFSET(0x20B1B350)
#define AFDMLBJJKEE__CCTOR_OFFSET UNITYSDK_OFFSET(0x20B1ADF0)
#define AFDMLBJJKEE__CTOR_OFFSET UNITYSDK_OFFSET(0x20B1AD40)

inline static constexpr unsigned int AFDMLBJJKEE_TypeDefinitionIndex = 7922;

class AFDMLBJJKEE : public ::System::Object
{
public:
	static ::System::Int32* StaticGet_POLKCKDHINB()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(AFDMLBJJKEE_TypeDefinitionIndex)->GetStaticField(0x37E0);
	}
	::System::Collections::Generic::Dictionary_2<::System::String*, ::ANNAPLLCJFH*>* OPGNLDFOOAG; // 0x10
	::System::String* GEAOLNHIEGH; // 0x18
	::System::Int32 OLFOLGLIHGG; // 0x20

	::System::Void _ctor(::System::String* NEMKIJAJPDC)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AFDMLBJJKEE__CTOR_OFFSET))(this, NEMKIJAJPDC);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AFDMLBJJKEE__CCTOR_OFFSET))();
	}

	::System::Void AJDNHCPIFLB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFDMLBJJKEE_AJDNHCPIFLB_OFFSET))(this);
	}

	::System::Collections::Generic::Dictionary_2<::System::String*, ::ANNAPLLCJFH*>* CBAHDPJJGDD()
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::String*, ::ANNAPLLCJFH*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AFDMLBJJKEE_CBAHDPJJGDD_OFFSET))(this);
	}

	::System::Void DNMGIFACIEP(::System::String* GJAIDBBKNBF)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AFDMLBJJKEE_DNMGIFACIEP_OFFSET))(this, GJAIDBBKNBF);
	}

	::KDEMGJFIFCN* AHKLGHMMLLD(::System::String* GJAIDBBKNBF)
	{
		return ((::KDEMGJFIFCN*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AFDMLBJJKEE_AHKLGHMMLLD_OFFSET))(this, GJAIDBBKNBF);
	}

	::System::Void AFPKDEFGOHG(::KDEMGJFIFCN* BBMDNDFDJIF, ::System::String* GJAIDBBKNBF)
	{
		return ((::System::Void(*)(::PVOID, ::KDEMGJFIFCN*, ::System::String*))((::PBYTE)hIl2Cpp + AFDMLBJJKEE_AFPKDEFGOHG_OFFSET))(this, BBMDNDFDJIF, GJAIDBBKNBF);
	}

	::System::Void MNONBNMJHGA(::KDEMGJFIFCN* ILAIGDLIEHB, ::ANNAPLLCJFH* PCKNEGJEDNM, ::System::Boolean ELADLFOMMOH, ::System::Int32 OEPKJEENNNP, ::System::Predicate_1<::ANNAPLLCJFH*>* BLHLNJKPLFM, ::System::String* FECNMFILOEG)
	{
		return ((::System::Void(*)(::PVOID, ::KDEMGJFIFCN*, ::ANNAPLLCJFH*, ::System::Boolean, ::System::Int32, ::System::Predicate_1<::ANNAPLLCJFH*>*, ::System::String*))((::PBYTE)hIl2Cpp + AFDMLBJJKEE_MNONBNMJHGA_OFFSET))(this, ILAIGDLIEHB, PCKNEGJEDNM, ELADLFOMMOH, OEPKJEENNNP, BLHLNJKPLFM, FECNMFILOEG);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFDMLBJJKEE_MJPNJNDNLIE_OFFSET))(this);
	}
};
