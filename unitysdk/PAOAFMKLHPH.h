#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class IList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define PAOAFMKLHPH_BLMIIACOLMO_OFFSET UNITYSDK_OFFSET(0x1958FB10)
#define PAOAFMKLHPH_BPJGBLPGHMP_OFFSET UNITYSDK_OFFSET(0x19590020)
#define PAOAFMKLHPH_IMCOCEHFEAI_OFFSET UNITYSDK_OFFSET(0x1958FA90)
#define PAOAFMKLHPH_KNOCHMOJADG_OFFSET UNITYSDK_OFFSET(0x1958FC20)

inline static constexpr unsigned int PAOAFMKLHPH_TypeDefinitionIndex = 81555;

class PAOAFMKLHPH : public ::System::Object
{
public:
	static ::System::Collections::Generic::List_1<::System::Int32>** StaticGet_BIGNKFHCFJI()
	{
		return (::System::Collections::Generic::List_1<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(PAOAFMKLHPH_TypeDefinitionIndex)->GetStaticField(0x50050);
	}
	static ::System::Collections::Generic::List_1<::System::Int32>** StaticGet_FCAPMHCGHIM()
	{
		return (::System::Collections::Generic::List_1<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(PAOAFMKLHPH_TypeDefinitionIndex)->GetStaticField(0x50058);
	}

	static ::System::Void IMCOCEHFEAI()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PAOAFMKLHPH_IMCOCEHFEAI_OFFSET))();
	}

	static ::System::Void BLMIIACOLMO(::Il2CppArray<::System::Int32>* OCALLEOPBIO)
	{
		return ((::System::Void(*)(::Il2CppArray<::System::Int32>*))((::PBYTE)hIl2Cpp + PAOAFMKLHPH_BLMIIACOLMO_OFFSET))(OCALLEOPBIO);
	}

	static ::System::Void KNOCHMOJADG(::System::Collections::Generic::IList_1<::System::Int32>* OCALLEOPBIO)
	{
		return ((::System::Void(*)(::System::Collections::Generic::IList_1<::System::Int32>*))((::PBYTE)hIl2Cpp + PAOAFMKLHPH_KNOCHMOJADG_OFFSET))(OCALLEOPBIO);
	}

	static ::System::Void BPJGBLPGHMP()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PAOAFMKLHPH_BPJGBLPGHMP_OFFSET))();
	}
};
