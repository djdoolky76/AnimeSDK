#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FINBKLLLFJO_IGPGAEBIKMG.h"
#include "unitysdk/FINBKLLLFJO_PKNNNKJENMH.h"
#include "unitysdk/System/Object.h"

class FINBKLLLFJO_KDHEKFMLAKA;
namespace MoleMole::Battle { class Entity; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define FINBKLLLFJO_BICPDKLPGIO_CJBHMHEBFBJ_OFFSET UNITYSDK_OFFSET(0x157412F0)
#define FINBKLLLFJO_BICPDKLPGIO_DGFHKDEGEHM_OFFSET UNITYSDK_OFFSET(0x15740AD0)
#define FINBKLLLFJO_BICPDKLPGIO_IDJEOKMOBEN_OFFSET UNITYSDK_OFFSET(0x15740840)
#define FINBKLLLFJO_BICPDKLPGIO_JBMACPAEAOM_OFFSET UNITYSDK_OFFSET(0x15740C20)
#define FINBKLLLFJO_BICPDKLPGIO_LAPIBLFANGK_OFFSET UNITYSDK_OFFSET(0x15740DC0)
#define FINBKLLLFJO_BICPDKLPGIO_PBABKBMDBJJ_OFFSET UNITYSDK_OFFSET(0x15741480)

inline static constexpr unsigned int FINBKLLLFJO_BICPDKLPGIO_TypeDefinitionIndex = 72707;

class FINBKLLLFJO_BICPDKLPGIO : public ::System::Object
{
public:
	static ::System::Boolean IDJEOKMOBEN(::FINBKLLLFJO_KDHEKFMLAKA* KBEHEMGCNLO, ::MoleMole::Battle::Entity* BOFIKMGHDHJ)
	{
		return ((::System::Boolean(*)(::FINBKLLLFJO_KDHEKFMLAKA*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + FINBKLLLFJO_BICPDKLPGIO_IDJEOKMOBEN_OFFSET))(KBEHEMGCNLO, BOFIKMGHDHJ);
	}

	static ::System::Collections::Generic::List_1<::System::Single>* JBMACPAEAOM(::System::String* JKPKOLGAMFD)
	{
		return ((::System::Collections::Generic::List_1<::System::Single>*(*)(::System::String*))((::PBYTE)hIl2Cpp + FINBKLLLFJO_BICPDKLPGIO_JBMACPAEAOM_OFFSET))(JKPKOLGAMFD);
	}

	static ::System::Boolean LAPIBLFANGK(::System::Collections::Generic::List_1<::System::String*>* GNCOAEOGKJC, ::System::Collections::Generic::List_1<::System::String*>* CKLCKHCKLEB, ::FINBKLLLFJO_PKNNNKJENMH JHFNGBMHKBB)
	{
		return ((::System::Boolean(*)(::System::Collections::Generic::List_1<::System::String*>*, ::System::Collections::Generic::List_1<::System::String*>*, ::FINBKLLLFJO_PKNNNKJENMH))((::PBYTE)hIl2Cpp + FINBKLLLFJO_BICPDKLPGIO_LAPIBLFANGK_OFFSET))(GNCOAEOGKJC, CKLCKHCKLEB, JHFNGBMHKBB);
	}

	static ::System::Boolean DGFHKDEGEHM(::System::Int32 BLGLNCODIOF, ::FINBKLLLFJO_IGPGAEBIKMG OJIMCGLNHEJ, ::FINBKLLLFJO_KDHEKFMLAKA* CFEIDBHFLIG)
	{
		return ((::System::Boolean(*)(::System::Int32, ::FINBKLLLFJO_IGPGAEBIKMG, ::FINBKLLLFJO_KDHEKFMLAKA*))((::PBYTE)hIl2Cpp + FINBKLLLFJO_BICPDKLPGIO_DGFHKDEGEHM_OFFSET))(BLGLNCODIOF, OJIMCGLNHEJ, CFEIDBHFLIG);
	}

	static ::System::Collections::Generic::List_1<::System::String*>* CJBHMHEBFBJ(::System::String* JKPKOLGAMFD)
	{
		return ((::System::Collections::Generic::List_1<::System::String*>*(*)(::System::String*))((::PBYTE)hIl2Cpp + FINBKLLLFJO_BICPDKLPGIO_CJBHMHEBFBJ_OFFSET))(JKPKOLGAMFD);
	}

	static ::System::Collections::Generic::List_1<::System::Int32>* PBABKBMDBJJ(::System::String* JKPKOLGAMFD)
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::System::String*))((::PBYTE)hIl2Cpp + FINBKLLLFJO_BICPDKLPGIO_PBABKBMDBJJ_OFFSET))(JKPKOLGAMFD);
	}
};
