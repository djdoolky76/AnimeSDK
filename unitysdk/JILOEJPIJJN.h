#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CNPPAHOKLOF.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define JILOEJPIJJN__CCTOR_OFFSET UNITYSDK_OFFSET(0x1FC87210)

inline static constexpr unsigned int JILOEJPIJJN_TypeDefinitionIndex = 34973;

class JILOEJPIJJN : public ::System::Object
{
public:
	static ::System::Collections::Generic::List_1<::CNPPAHOKLOF>** StaticGet_IGADOFBIAHJ()
	{
		return (::System::Collections::Generic::List_1<::CNPPAHOKLOF>**)Il2CppClass::FromTypeDefinitionIndex(JILOEJPIJJN_TypeDefinitionIndex)->GetStaticField(0x2B4A0);
	}
	static ::System::Collections::Generic::List_1<::CNPPAHOKLOF>** StaticGet_EAFEJGDILPJ()
	{
		return (::System::Collections::Generic::List_1<::CNPPAHOKLOF>**)Il2CppClass::FromTypeDefinitionIndex(JILOEJPIJJN_TypeDefinitionIndex)->GetStaticField(0x2B4A8);
	}
	static ::Il2CppArray<::System::Byte>** StaticGet_AOCAMLKGICE()
	{
		return (::Il2CppArray<::System::Byte>**)Il2CppClass::FromTypeDefinitionIndex(JILOEJPIJJN_TypeDefinitionIndex)->GetStaticField(0x2B4B0);
	}
	static ::Il2CppArray<::System::Byte>** StaticGet_EABHNALKFKP()
	{
		return (::Il2CppArray<::System::Byte>**)Il2CppClass::FromTypeDefinitionIndex(JILOEJPIJJN_TypeDefinitionIndex)->GetStaticField(0x2B4B8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JILOEJPIJJN__CCTOR_OFFSET))();
	}
};
