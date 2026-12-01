#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CDGKPPPFFFA;
class FCJLCKKCMIP_JCJJINHCHPN;
namespace System { class Action; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define CDGKPPPFFFA_NIGCGLBCPDL_GDMPPMEKJNC_OFFSET UNITYSDK_OFFSET(0x15AAD0D0)
#define CDGKPPPFFFA_NIGCGLBCPDL__CTOR_OFFSET UNITYSDK_OFFSET(0x15AAD0C0)

inline static constexpr unsigned int CDGKPPPFFFA_NIGCGLBCPDL_TypeDefinitionIndex = 49006;

class CDGKPPPFFFA_NIGCGLBCPDL : public ::System::Object
{
public:
	::FCJLCKKCMIP_JCJJINHCHPN* MNOBAGBACFO; // 0x10
	::System::Collections::Generic::List_1<::System::Int32>* IAHGCOFNMJF; // 0x18
	::System::Action* JFLKCKCBAOJ; // 0x20
	::CDGKPPPFFFA* FNBOEMNMCMG; // 0x28
	::System::Int32 IGDADEKCFMG; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CDGKPPPFFFA_NIGCGLBCPDL__CTOR_OFFSET))(this);
	}

	::System::Void GDMPPMEKJNC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CDGKPPPFFFA_NIGCGLBCPDL_GDMPPMEKJNC_OFFSET))(this);
	}
};
