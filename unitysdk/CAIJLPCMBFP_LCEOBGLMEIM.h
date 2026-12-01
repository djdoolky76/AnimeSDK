#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/Coroutine/CoroutineHandle.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define CAIJLPCMBFP_LCEOBGLMEIM_EEBHJOCEMCI_OFFSET UNITYSDK_OFFSET(0x177C8E30)
#define CAIJLPCMBFP_LCEOBGLMEIM_KEEAOKKEBJL_OFFSET UNITYSDK_OFFSET(0x177C8CE0)
#define CAIJLPCMBFP_LCEOBGLMEIM_OOAAGAEBENE_OFFSET UNITYSDK_OFFSET(0x177C8B30)
#define CAIJLPCMBFP_LCEOBGLMEIM__CTOR_OFFSET UNITYSDK_OFFSET(0x177C8B10)

inline static constexpr unsigned int CAIJLPCMBFP_LCEOBGLMEIM_TypeDefinitionIndex = 60766;

class CAIJLPCMBFP_LCEOBGLMEIM : public ::System::Object
{
public:
	::System::Action* CBJNDANFJDA; // 0x10
	::System::Collections::Generic::List_1<::System::Object*>* CMEJNGOKMGF; // 0x18
	::System::Boolean CFDDBHMKPAG; // 0x20
	::System::Boolean DJBGHEFAGDJ; // 0x21
	::System::Byte _padding0[0x2];
	::Foundation::Coroutine::CoroutineHandle CLMOGNBFFMP; // 0x24
	::System::Single GCLMFCBCKDP; // 0x28

	::System::Void _ctor(::System::Collections::Generic::List_1<::System::Object*>* DAFKLELIAHG, ::System::Single LAOABNEELKN, ::System::Boolean GGFALIFPDHG, ::System::Action* MFJDDAMMHLM)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Object*>*, ::System::Single, ::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + CAIJLPCMBFP_LCEOBGLMEIM__CTOR_OFFSET))(this, DAFKLELIAHG, LAOABNEELKN, GGFALIFPDHG, MFJDDAMMHLM);
	}

	::System::Void OOAAGAEBENE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CAIJLPCMBFP_LCEOBGLMEIM_OOAAGAEBENE_OFFSET))(this);
	}

	::System::Void KEEAOKKEBJL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CAIJLPCMBFP_LCEOBGLMEIM_KEEAOKKEBJL_OFFSET))(this);
	}

	::System::Void EEBHJOCEMCI(::System::Int32 BIOCAHKFBAA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CAIJLPCMBFP_LCEOBGLMEIM_EEBHJOCEMCI_OFFSET))(this, BIOCAHKFBAA);
	}
};
