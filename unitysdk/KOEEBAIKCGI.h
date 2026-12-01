#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class MGPCFDNMFJO;
class OAIFPBODLLI;
namespace MoleMole { class UIHollowCardOptionsDialogContext; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define KOEEBAIKCGI_BDEJKEKIILK_OFFSET UNITYSDK_OFFSET(0x15B855B0)
#define KOEEBAIKCGI_KNCAKHFBKOA_OFFSET UNITYSDK_OFFSET(0x15B85050)
#define KOEEBAIKCGI_PGMBDKADNCO_OFFSET UNITYSDK_OFFSET(0x15B856E0)
#define KOEEBAIKCGI__CTOR_OFFSET UNITYSDK_OFFSET(0x15B85040)

inline static constexpr unsigned int KOEEBAIKCGI_TypeDefinitionIndex = 87297;

class KOEEBAIKCGI : public ::System::Object
{
public:
	::System::Boolean DEFNDPMJFDJ; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KOEEBAIKCGI__CTOR_OFFSET))(this);
	}

	::System::String* KNCAKHFBKOA(::System::Int32 CCJNIHLDDAJ)
	{
		return ((::System::String*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KOEEBAIKCGI_KNCAKHFBKOA_OFFSET))(this, CCJNIHLDDAJ);
	}

	::System::Boolean BDEJKEKIILK(::System::Int32 CCJNIHLDDAJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KOEEBAIKCGI_BDEJKEKIILK_OFFSET))(this, CCJNIHLDDAJ);
	}

	::System::Void PGMBDKADNCO(::MGPCFDNMFJO* NLIGAOIEMNM, ::System::Collections::Generic::List_1<::OAIFPBODLLI*>*& FEJGHKDKIIL, ::MoleMole::UIHollowCardOptionsDialogContext* JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::MGPCFDNMFJO*, ::System::Collections::Generic::List_1<::OAIFPBODLLI*>*&, ::MoleMole::UIHollowCardOptionsDialogContext*))((::PBYTE)hIl2Cpp + KOEEBAIKCGI_PGMBDKADNCO_OFFSET))(this, NLIGAOIEMNM, FEJGHKDKIIL, JFOCNGJBBPF);
	}
};
