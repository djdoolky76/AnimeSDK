#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OAPLOCMILMG.h"
#include "unitysdk/POAABLOODBF.h"

class MFMJJPPCBLI;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define FENDJCHEHLD_CDBDMICIFIC_OFFSET UNITYSDK_OFFSET(0x169296E0)
#define FENDJCHEHLD_JLBHEGBFOHM_OFFSET UNITYSDK_OFFSET(0x169298F0)
#define FENDJCHEHLD__CCTOR_OFFSET UNITYSDK_OFFSET(0x16929630)
#define FENDJCHEHLD__CTOR_OFFSET UNITYSDK_OFFSET(0x16929610)

inline static constexpr unsigned int FENDJCHEHLD_TypeDefinitionIndex = 13865;

class FENDJCHEHLD : public ::OAPLOCMILMG
{
public:
	static ::Il2CppArray<::System::Char>** StaticGet_MBEJDFJNFON()
	{
		return (::Il2CppArray<::System::Char>**)Il2CppClass::FromTypeDefinitionIndex(FENDJCHEHLD_TypeDefinitionIndex)->GetStaticField(0x7AF0);
	}
	static ::Il2CppArray<::System::Char>** StaticGet_ILFAKBGOIGL()
	{
		return (::Il2CppArray<::System::Char>**)Il2CppClass::FromTypeDefinitionIndex(FENDJCHEHLD_TypeDefinitionIndex)->GetStaticField(0x7AF8);
	}
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::List_1<::System::Int32>*>* EMOFNFOGHNK; // 0x178
	::System::Collections::Generic::List_1<::System::Int32>* EFHJJMEPGDL; // 0x180

	::System::Void _ctor(::POAABLOODBF PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::POAABLOODBF, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + FENDJCHEHLD__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FENDJCHEHLD__CCTOR_OFFSET))();
	}

	::System::Collections::Generic::List_1<::System::Int32>* CDBDMICIFIC()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FENDJCHEHLD_CDBDMICIFIC_OFFSET))(this);
	}

	::System::Boolean JLBHEGBFOHM(::System::Int32 GFFMHPMPOKP, ::System::Collections::Generic::List_1<::System::Int32>*& ELFHMBMKPIO)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Collections::Generic::List_1<::System::Int32>*&))((::PBYTE)hIl2Cpp + FENDJCHEHLD_JLBHEGBFOHM_OFFSET))(this, GFFMHPMPOKP, ELFHMBMKPIO);
	}
};
