#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Foundation/AssetPath.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define CBJNEOKBGIC_AEFJBCDOFDM_OFFSET UNITYSDK_OFFSET(0x17FFEC10)
#define CBJNEOKBGIC_CHPAJPEBPEJ_OFFSET UNITYSDK_OFFSET(0x17FFE940)
#define CBJNEOKBGIC_EIOEEBLGIPP_OFFSET UNITYSDK_OFFSET(0x17FFE610)
#define CBJNEOKBGIC_FLALEKAIECP_OFFSET UNITYSDK_OFFSET(0x17FFE800)
#define CBJNEOKBGIC_FNIAFLGBLMO_OFFSET UNITYSDK_OFFSET(0x17FFE4D0)
#define CBJNEOKBGIC_PAJNBABKHOO_OFFSET UNITYSDK_OFFSET(0x17FFEAD0)
#define CBJNEOKBGIC__CTOR_OFFSET UNITYSDK_OFFSET(0x17FFE4C0)

inline static constexpr unsigned int CBJNEOKBGIC_TypeDefinitionIndex = 82014;

class CBJNEOKBGIC : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CBJNEOKBGIC__CTOR_OFFSET))(this);
	}

	static ::System::String* FNIAFLGBLMO(::System::Int32 INJFKFDGNHH)
	{
		return ((::System::String*(*)(::System::Int32))((::PBYTE)hIl2Cpp + CBJNEOKBGIC_FNIAFLGBLMO_OFFSET))(INJFKFDGNHH);
	}

	static ::System::Collections::Generic::List_1<::System::String*>* EIOEEBLGIPP(::System::Collections::Generic::List_1<::System::Int32>* LINBIHANGJO, ::System::Boolean BJCEBDKHKHL)
	{
		return ((::System::Collections::Generic::List_1<::System::String*>*(*)(::System::Collections::Generic::List_1<::System::Int32>*, ::System::Boolean))((::PBYTE)hIl2Cpp + CBJNEOKBGIC_EIOEEBLGIPP_OFFSET))(LINBIHANGJO, BJCEBDKHKHL);
	}

	static ::Foundation::AssetPath CHPAJPEBPEJ(::System::Int32 INJFKFDGNHH)
	{
		return ((::Foundation::AssetPath(*)(::System::Int32))((::PBYTE)hIl2Cpp + CBJNEOKBGIC_CHPAJPEBPEJ_OFFSET))(INJFKFDGNHH);
	}

	static ::System::String* PAJNBABKHOO(::System::Int32 INJFKFDGNHH)
	{
		return ((::System::String*(*)(::System::Int32))((::PBYTE)hIl2Cpp + CBJNEOKBGIC_PAJNBABKHOO_OFFSET))(INJFKFDGNHH);
	}

	static ::System::String* FLALEKAIECP(::System::Int32 INJFKFDGNHH)
	{
		return ((::System::String*(*)(::System::Int32))((::PBYTE)hIl2Cpp + CBJNEOKBGIC_FLALEKAIECP_OFFSET))(INJFKFDGNHH);
	}

	static ::System::String* AEFJBCDOFDM(::System::Collections::Generic::List_1<::System::Int32>* LINBIHANGJO, ::System::Boolean BJCEBDKHKHL)
	{
		return ((::System::String*(*)(::System::Collections::Generic::List_1<::System::Int32>*, ::System::Boolean))((::PBYTE)hIl2Cpp + CBJNEOKBGIC_AEFJBCDOFDM_OFFSET))(LINBIHANGJO, BJCEBDKHKHL);
	}
};
