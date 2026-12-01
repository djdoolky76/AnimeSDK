#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define IJLPNCAHKKK_GLGALFLCHBG_OFFSET UNITYSDK_OFFSET(0x146F81E0)
#define IJLPNCAHKKK_KNCIEAJGNAE_1_OFFSET UNITYSDK_OFFSET(0x146F80D0)
#define IJLPNCAHKKK_KNCIEAJGNAE_OFFSET UNITYSDK_OFFSET(0x146F8000)
#define IJLPNCAHKKK__CTOR_OFFSET UNITYSDK_OFFSET(0x146F7FF0)

inline static constexpr unsigned int IJLPNCAHKKK_TypeDefinitionIndex = 95721;

class IJLPNCAHKKK : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IJLPNCAHKKK__CTOR_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Int32>* KNCIEAJGNAE(::System::String* IBPJMGCBKPK)
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + IJLPNCAHKKK_KNCIEAJGNAE_OFFSET))(this, IBPJMGCBKPK);
	}

	::System::Int32 GLGALFLCHBG(::System::String* BOHHPFLHGNP)
	{
		return ((::System::Int32(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + IJLPNCAHKKK_GLGALFLCHBG_OFFSET))(this, BOHHPFLHGNP);
	}

	::System::Collections::Generic::List_1<::System::Int32>* KNCIEAJGNAE_1(::Il2CppArray<::System::String*>* AJCHDHMHBJG)
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID, ::Il2CppArray<::System::String*>*))((::PBYTE)hIl2Cpp + IJLPNCAHKKK_KNCIEAJGNAE_1_OFFSET))(this, AJCHDHMHBJG);
	}
};
