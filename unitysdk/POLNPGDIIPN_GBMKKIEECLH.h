#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DMDPLLNHNAD.h"
#include "unitysdk/System/Object.h"

class POLNPGDIIPN;
namespace System { class Action; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define POLNPGDIIPN_GBMKKIEECLH_HEPKLOCJMNP_OFFSET UNITYSDK_OFFSET(0x1CB03F60)
#define POLNPGDIIPN_GBMKKIEECLH_MPDFPOLBBPA_OFFSET UNITYSDK_OFFSET(0x1CB03F30)
#define POLNPGDIIPN_GBMKKIEECLH__CTOR_OFFSET UNITYSDK_OFFSET(0x1CB03F20)

inline static constexpr unsigned int POLNPGDIIPN_GBMKKIEECLH_TypeDefinitionIndex = 86600;

class POLNPGDIIPN_GBMKKIEECLH : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::Int32>* AOMKKKMCIJM; // 0x10
	::System::Collections::Generic::List_1<::System::Int32>* GLAAIKGHAPG; // 0x18
	::POLNPGDIIPN* FNBOEMNMCMG; // 0x20
	::System::Action* FBOBPCBMJCP; // 0x28
	::DMDPLLNHNAD LAKICKLECAG; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + POLNPGDIIPN_GBMKKIEECLH__CTOR_OFFSET))(this);
	}

	::System::Boolean MPDFPOLBBPA(::System::Int32 CLNKAKKJGIA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + POLNPGDIIPN_GBMKKIEECLH_MPDFPOLBBPA_OFFSET))(this, CLNKAKKJGIA);
	}

	::System::Void HEPKLOCJMNP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + POLNPGDIIPN_GBMKKIEECLH_HEPKLOCJMNP_OFFSET))(this);
	}
};
