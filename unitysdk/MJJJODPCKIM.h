#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ONHADKOONMF.h"
#include "unitysdk/System/Object.h"

class LLCDNGJDBDO;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MJJJODPCKIM_LIGBPMNPEPD_OFFSET UNITYSDK_OFFSET(0x14F5DB40)
#define MJJJODPCKIM_MGGFPPKAKDG_OFFSET UNITYSDK_OFFSET(0x14F5DE40)

inline static constexpr unsigned int MJJJODPCKIM_TypeDefinitionIndex = 55691;

class MJJJODPCKIM : public ::System::Object
{
public:
	static ::System::Int32 LIGBPMNPEPD(::ONHADKOONMF PHMDHAPANBN, ::System::Collections::Generic::List_1<::LLCDNGJDBDO*>* CCBKMAFAIKE)
	{
		return ((::System::Int32(*)(::ONHADKOONMF, ::System::Collections::Generic::List_1<::LLCDNGJDBDO*>*))((::PBYTE)hIl2Cpp + MJJJODPCKIM_LIGBPMNPEPD_OFFSET))(PHMDHAPANBN, CCBKMAFAIKE);
	}

	static ::System::Boolean MGGFPPKAKDG(::ONHADKOONMF PHMDHAPANBN, ::System::Collections::Generic::List_1<::LLCDNGJDBDO*>* CCBKMAFAIKE, ::System::Int32& EDKEGEHPFDP)
	{
		return ((::System::Boolean(*)(::ONHADKOONMF, ::System::Collections::Generic::List_1<::LLCDNGJDBDO*>*, ::System::Int32&))((::PBYTE)hIl2Cpp + MJJJODPCKIM_MGGFPPKAKDG_OFFSET))(PHMDHAPANBN, CCBKMAFAIKE, EDKEGEHPFDP);
	}
};
