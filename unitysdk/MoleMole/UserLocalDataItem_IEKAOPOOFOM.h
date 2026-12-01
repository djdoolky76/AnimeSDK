#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NDJMLGEEHAC.h"

namespace MoleMole { class UserLocalDataItem; }
namespace System::Collections::Generic { template <typename T> class List_1; }
template <typename T> class PLAHMKIMBOO_1;

#define MOLEMOLE_USERLOCALDATAITEM_IEKAOPOOFOM_HACNFMIMLEN_OFFSET UNITYSDK_OFFSET(0x12DCC5F0)
#define MOLEMOLE_USERLOCALDATAITEM_IEKAOPOOFOM_JDHCBDFMIMM_OFFSET UNITYSDK_OFFSET(0x12DCC600)
#define MOLEMOLE_USERLOCALDATAITEM_IEKAOPOOFOM_JHEBFPLEODC_OFFSET UNITYSDK_OFFSET(0x12DCC5C0)
#define MOLEMOLE_USERLOCALDATAITEM_IEKAOPOOFOM_MCNGGAINEMJ_OFFSET UNITYSDK_OFFSET(0x12DCC650)
#define MOLEMOLE_USERLOCALDATAITEM_IEKAOPOOFOM_ONCREATEPROPERTY_OFFSET UNITYSDK_OFFSET(0x12DCC500)
#define MOLEMOLE_USERLOCALDATAITEM_IEKAOPOOFOM__CTOR_OFFSET UNITYSDK_OFFSET(0x12DCC5B0)

namespace MoleMole
{
	inline static constexpr unsigned int UserLocalDataItem_IEKAOPOOFOM_TypeDefinitionIndex = 46273;

	class UserLocalDataItem_IEKAOPOOFOM : public ::NDJMLGEEHAC
	{
	public:
		::PLAHMKIMBOO_1<::System::Collections::Generic::List_1<::System::Int32>*>* _HMAMLNDBLED_k__BackingField; // 0x88
		::MoleMole::UserLocalDataItem* DMJNHAHHIBA; // 0x90

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_USERLOCALDATAITEM_IEKAOPOOFOM__CTOR_OFFSET))(this);
		}

		::System::Void OnCreateProperty()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_USERLOCALDATAITEM_IEKAOPOOFOM_ONCREATEPROPERTY_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::System::Int32>* JHEBFPLEODC()
		{
			return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_USERLOCALDATAITEM_IEKAOPOOFOM_JHEBFPLEODC_OFFSET))(this);
		}

		::PLAHMKIMBOO_1<::System::Collections::Generic::List_1<::System::Int32>*>* HACNFMIMLEN()
		{
			return ((::PLAHMKIMBOO_1<::System::Collections::Generic::List_1<::System::Int32>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_USERLOCALDATAITEM_IEKAOPOOFOM_HACNFMIMLEN_OFFSET))(this);
		}

		::System::Void JDHCBDFMIMM(::MoleMole::UserLocalDataItem* KBOLAOHHOPB)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UserLocalDataItem*))((::PBYTE)hIl2Cpp + MOLEMOLE_USERLOCALDATAITEM_IEKAOPOOFOM_JDHCBDFMIMM_OFFSET))(this, KBOLAOHHOPB);
		}

		::System::Void MCNGGAINEMJ(::PLAHMKIMBOO_1<::System::Collections::Generic::List_1<::System::Int32>*>* HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::PLAHMKIMBOO_1<::System::Collections::Generic::List_1<::System::Int32>*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_USERLOCALDATAITEM_IEKAOPOOFOM_MCNGGAINEMJ_OFFSET))(this, HNKPIJBBEMN);
		}
	};
}
