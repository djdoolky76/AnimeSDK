#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BCCOJNCNIIB.h"

class EHFBPBIODBF;
class GIGOCLAKDMF;
class HHIKKMOKEHK;
class NDIDDHDOCDP;
namespace System { class String; }
namespace System { class Type; }
namespace System::Collections::Generic { template <typename T> class IList_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define JBKINEPOJPC_KKEIOLLBCJM_OFFSET UNITYSDK_OFFSET(0x210F5190)
#define JBKINEPOJPC_NIAOOOHDKIC_OFFSET UNITYSDK_OFFSET(0x210F5200)
#define JBKINEPOJPC_PAAOKOOIFKL_OFFSET UNITYSDK_OFFSET(0x210F5270)
#define JBKINEPOJPC__CTOR_OFFSET UNITYSDK_OFFSET(0x210F4FA0)

inline static constexpr unsigned int JBKINEPOJPC_TypeDefinitionIndex = 18780;

class JBKINEPOJPC : public ::BCCOJNCNIIB
{
public:
	::HHIKKMOKEHK* IBMCNDIFEPH; // 0x28
	::GIGOCLAKDMF* IPFGBEDHPFF; // 0x30
	::System::Type* FHCDLBOGMIG; // 0x38
	::System::Collections::Generic::IList_1<::NDIDDHDOCDP*>* DEMAFMKJCCD; // 0x40

	::System::Void _ctor(::HHIKKMOKEHK* IBMCNDIFEPH, ::EHFBPBIODBF* PJGAOPJPCMA, ::GIGOCLAKDMF* IHLDAGIKMKN, ::System::Int32 BIOCAHKFBAA, ::System::Type* FHCDLBOGMIG)
	{
		return ((::System::Void(*)(::PVOID, ::HHIKKMOKEHK*, ::EHFBPBIODBF*, ::GIGOCLAKDMF*, ::System::Int32, ::System::Type*))((::PBYTE)hIl2Cpp + JBKINEPOJPC__CTOR_OFFSET))(this, IBMCNDIFEPH, PJGAOPJPCMA, IHLDAGIKMKN, BIOCAHKFBAA, FHCDLBOGMIG);
	}

	::System::String* KKEIOLLBCJM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JBKINEPOJPC_KKEIOLLBCJM_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::BCCOJNCNIIB*>* NIAOOOHDKIC(::System::Int32 KPPHMLCILDG)
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::BCCOJNCNIIB*>*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JBKINEPOJPC_NIAOOOHDKIC_OFFSET))(this, KPPHMLCILDG);
	}

	::System::Collections::Generic::IList_1<::NDIDDHDOCDP*>* PAAOKOOIFKL()
	{
		return ((::System::Collections::Generic::IList_1<::NDIDDHDOCDP*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JBKINEPOJPC_PAAOKOOIFKL_OFFSET))(this);
	}
};
