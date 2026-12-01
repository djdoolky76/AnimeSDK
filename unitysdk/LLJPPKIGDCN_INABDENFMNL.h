#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class MCMCOLAGFFI;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define LLJPPKIGDCN_INABDENFMNL_FCHEPGDIKHA_OFFSET UNITYSDK_OFFSET(0x1681E930)
#define LLJPPKIGDCN_INABDENFMNL__CTOR_OFFSET UNITYSDK_OFFSET(0x1681E920)

inline static constexpr unsigned int LLJPPKIGDCN_INABDENFMNL_TypeDefinitionIndex = 40944;

class LLJPPKIGDCN_INABDENFMNL : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::Collections::Generic::List_1<::MCMCOLAGFFI*>*>* NOJDFFEDLCA; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LLJPPKIGDCN_INABDENFMNL__CTOR_OFFSET))(this);
	}

	::System::Void FCHEPGDIKHA(::System::Object* JBJIBJNEPLI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + LLJPPKIGDCN_INABDENFMNL_FCHEPGDIKHA_OFFSET))(this, JBJIBJNEPLI);
	}
};
