#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CKNHIKHKHGE;
class HBDFBAAJOJC;
class NBGDKPPLGDE;
namespace System { class Exception; }
namespace System { template <typename T> class Action_1; }

#define LPBOBMOLFDL_KIDEIIEMAGE_OFFSET UNITYSDK_OFFSET(0x205B3E30)
#define LPBOBMOLFDL__CTOR_OFFSET UNITYSDK_OFFSET(0x205B3DB0)

inline static constexpr unsigned int LPBOBMOLFDL_TypeDefinitionIndex = 8191;

class LPBOBMOLFDL : public ::System::Object
{
public:
	::NBGDKPPLGDE* DOKNJJMNEEF; // 0x10

	::System::Void _ctor(::NBGDKPPLGDE* AHNPJOCMLEI)
	{
		return ((::System::Void(*)(::PVOID, ::NBGDKPPLGDE*))((::PBYTE)hIl2Cpp + LPBOBMOLFDL__CTOR_OFFSET))(this, AHNPJOCMLEI);
	}

	::CKNHIKHKHGE* KIDEIIEMAGE(::HBDFBAAJOJC* MALGADLOHBK, ::System::Action_1<::System::Exception*>* HCKFMCCMKOP)
	{
		return ((::CKNHIKHKHGE*(*)(::PVOID, ::HBDFBAAJOJC*, ::System::Action_1<::System::Exception*>*))((::PBYTE)hIl2Cpp + LPBOBMOLFDL_KIDEIIEMAGE_OFFSET))(this, MALGADLOHBK, HCKFMCCMKOP);
	}
};
