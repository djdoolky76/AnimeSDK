#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class KMLPDGAIAAH;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define LMKCGGOAFOM__CTOR_OFFSET UNITYSDK_OFFSET(0x131CCA10)

inline static constexpr unsigned int LMKCGGOAFOM_TypeDefinitionIndex = 67507;

class LMKCGGOAFOM : public ::System::Object
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Object*>* BCLCLHBDDLG; // 0x10
	::System::Collections::Generic::List_1<::KMLPDGAIAAH*>* EABEOCICCPN; // 0x18
	::System::Int32 FJAJDDEOEKB; // 0x20
	::System::Int32 CANDBEOIOBA; // 0x24

	::System::Void _ctor(::System::Int32 FAMHCMKDHNF, ::System::Int32 POEGBGEFHLK, ::System::Collections::Generic::List_1<::KMLPDGAIAAH*>* KFGAEKHFDHF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Collections::Generic::List_1<::KMLPDGAIAAH*>*))((::PBYTE)hIl2Cpp + LMKCGGOAFOM__CTOR_OFFSET))(this, FAMHCMKDHNF, POEGBGEFHLK, KFGAEKHFDHF);
	}
};
