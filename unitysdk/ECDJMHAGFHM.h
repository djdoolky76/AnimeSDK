#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BCCOJNCNIIB.h"

class EHFBPBIODBF;
class ELKBJJMEEBL;
class FDGIABKPMNB;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class IList_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define ECDJMHAGFHM_KKEIOLLBCJM_OFFSET UNITYSDK_OFFSET(0x211DEC20)
#define ECDJMHAGFHM_NIAOOOHDKIC_OFFSET UNITYSDK_OFFSET(0x211DEC90)
#define ECDJMHAGFHM_PNBIACKOBIL_OFFSET UNITYSDK_OFFSET(0x211DED00)
#define ECDJMHAGFHM__CTOR_OFFSET UNITYSDK_OFFSET(0x211DEAA0)

inline static constexpr unsigned int ECDJMHAGFHM_TypeDefinitionIndex = 18673;

class ECDJMHAGFHM : public ::BCCOJNCNIIB
{
public:
	::FDGIABKPMNB* IBMCNDIFEPH; // 0x28
	::System::Collections::Generic::IList_1<::ELKBJJMEEBL*>* NDIOBIDKFCI; // 0x30

	::System::Void _ctor(::FDGIABKPMNB* IBMCNDIFEPH, ::EHFBPBIODBF* PJGAOPJPCMA, ::System::Int32 BIOCAHKFBAA)
	{
		return ((::System::Void(*)(::PVOID, ::FDGIABKPMNB*, ::EHFBPBIODBF*, ::System::Int32))((::PBYTE)hIl2Cpp + ECDJMHAGFHM__CTOR_OFFSET))(this, IBMCNDIFEPH, PJGAOPJPCMA, BIOCAHKFBAA);
	}

	::System::String* KKEIOLLBCJM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ECDJMHAGFHM_KKEIOLLBCJM_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::BCCOJNCNIIB*>* NIAOOOHDKIC(::System::Int32 KPPHMLCILDG)
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::BCCOJNCNIIB*>*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ECDJMHAGFHM_NIAOOOHDKIC_OFFSET))(this, KPPHMLCILDG);
	}

	::System::Void PNBIACKOBIL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ECDJMHAGFHM_PNBIACKOBIL_OFFSET))(this);
	}
};
