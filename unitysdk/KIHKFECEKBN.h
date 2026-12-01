#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LICBIPIPKGH.h"
#include "unitysdk/System/Object.h"

namespace System { class Type; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define KIHKFECEKBN_CKLMKKEGBGN_OFFSET UNITYSDK_OFFSET(0x15B61350)
#define KIHKFECEKBN_HKNBKBKNBCI_OFFSET UNITYSDK_OFFSET(0x15B61530)
#define KIHKFECEKBN_MJDGHDMMOLB_OFFSET UNITYSDK_OFFSET(0x15B61460)
#define KIHKFECEKBN_NHGMKJKAHFB_OFFSET UNITYSDK_OFFSET(0x15B61220)
#define KIHKFECEKBN_ODCDHAPJFDO_OFFSET UNITYSDK_OFFSET(0x15B610E0)
#define KIHKFECEKBN_PEHHJMIEBCO_OFFSET UNITYSDK_OFFSET(0x15B61280)
#define KIHKFECEKBN__CCTOR_OFFSET UNITYSDK_OFFSET(0x15B60DE0)

inline static constexpr unsigned int KIHKFECEKBN_TypeDefinitionIndex = 91537;

class KIHKFECEKBN : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Type*>** StaticGet_NMLOCKNEHCC()
	{
		return (::Il2CppArray<::System::Type*>**)Il2CppClass::FromTypeDefinitionIndex(KIHKFECEKBN_TypeDefinitionIndex)->GetStaticField(0x34B40);
	}
	static ::System::Collections::Generic::List_1<::System::UInt16>** StaticGet_BDPJPIMOIIP()
	{
		return (::System::Collections::Generic::List_1<::System::UInt16>**)Il2CppClass::FromTypeDefinitionIndex(KIHKFECEKBN_TypeDefinitionIndex)->GetStaticField(0x34B48);
	}
	static ::Il2CppArray<::System::Collections::Generic::List_1<::System::UInt16>*>** StaticGet_LLLANBEEAGO()
	{
		return (::Il2CppArray<::System::Collections::Generic::List_1<::System::UInt16>*>**)Il2CppClass::FromTypeDefinitionIndex(KIHKFECEKBN_TypeDefinitionIndex)->GetStaticField(0x34B50);
	}
	static ::System::Collections::Generic::Dictionary_2<::System::Type*, ::System::UInt16>** StaticGet_EHHIMNKMLFM()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::Type*, ::System::UInt16>**)Il2CppClass::FromTypeDefinitionIndex(KIHKFECEKBN_TypeDefinitionIndex)->GetStaticField(0x34B58);
	}
	static ::Il2CppArray<::LICBIPIPKGH>** StaticGet_OEDMKGEEDML()
	{
		return (::Il2CppArray<::LICBIPIPKGH>**)Il2CppClass::FromTypeDefinitionIndex(KIHKFECEKBN_TypeDefinitionIndex)->GetStaticField(0x34B60);
	}
	static ::System::Int32* StaticGet__DJEGBPGHKKH_k__BackingField()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(KIHKFECEKBN_TypeDefinitionIndex)->GetStaticField(0xB550);
	}
	// static const ::System::UInt16 NOOEFJEFHBB = 0x200; // 0x0

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KIHKFECEKBN__CCTOR_OFFSET))();
	}

	static ::System::UInt16 ODCDHAPJFDO(::System::Type* EDLHIBBHHIK)
	{
		return ((::System::UInt16(*)(::System::Type*))((::PBYTE)hIl2Cpp + KIHKFECEKBN_ODCDHAPJFDO_OFFSET))(EDLHIBBHHIK);
	}

	static ::System::Void NHGMKJKAHFB(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::System::Int32))((::PBYTE)hIl2Cpp + KIHKFECEKBN_NHGMKJKAHFB_OFFSET))(HNKPIJBBEMN);
	}

	static ::LICBIPIPKGH PEHHJMIEBCO(::System::Int32 DBKNMLGBNFP)
	{
		return ((::LICBIPIPKGH(*)(::System::Int32))((::PBYTE)hIl2Cpp + KIHKFECEKBN_PEHHJMIEBCO_OFFSET))(DBKNMLGBNFP);
	}

	static ::System::Collections::Generic::List_1<::System::UInt16>* CKLMKKEGBGN(::System::Int32 DBKNMLGBNFP)
	{
		return ((::System::Collections::Generic::List_1<::System::UInt16>*(*)(::System::Int32))((::PBYTE)hIl2Cpp + KIHKFECEKBN_CKLMKKEGBGN_OFFSET))(DBKNMLGBNFP);
	}

	static ::System::Type* MJDGHDMMOLB(::System::Int32 DBKNMLGBNFP)
	{
		return ((::System::Type*(*)(::System::Int32))((::PBYTE)hIl2Cpp + KIHKFECEKBN_MJDGHDMMOLB_OFFSET))(DBKNMLGBNFP);
	}

	static ::System::Int32 HKNBKBKNBCI()
	{
		return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + KIHKFECEKBN_HKNBKBKNBCI_OFFSET))();
	}
};
