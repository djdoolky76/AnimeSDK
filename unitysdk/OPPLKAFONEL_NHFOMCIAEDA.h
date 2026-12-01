#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CLFNFEJBMBO;
class OPPLKAFONEL_FCGGLGOPMBB;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define OPPLKAFONEL_NHFOMCIAEDA_ABDODOGBMAK_OFFSET UNITYSDK_OFFSET(0x1C5D8CE0)
#define OPPLKAFONEL_NHFOMCIAEDA_DMGLDGFAJEO_OFFSET UNITYSDK_OFFSET(0x1C5D8BC0)
#define OPPLKAFONEL_NHFOMCIAEDA__CTOR_OFFSET UNITYSDK_OFFSET(0x1C5D8BB0)

inline static constexpr unsigned int OPPLKAFONEL_NHFOMCIAEDA_TypeDefinitionIndex = 69493;

class OPPLKAFONEL_NHFOMCIAEDA : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::Object*>* PGHCOLCKNBD; // 0x10
	::CLFNFEJBMBO* JJMGPOKMMAO; // 0x18
	::System::Collections::Generic::List_1<::System::Object*>* IEKMFIHIHBI; // 0x20
	::System::Collections::Generic::List_1<::System::Object*>* EPOMPPCCOEA; // 0x28
	::System::Collections::Generic::List_1<::System::Object*>* AGDAJCKHAIC; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OPPLKAFONEL_NHFOMCIAEDA__CTOR_OFFSET))(this);
	}

	::OPPLKAFONEL_FCGGLGOPMBB* DMGLDGFAJEO(::System::Int32 CHLPBOFHPII, ::System::Int32 LIIABMKGBLG)
	{
		return ((::OPPLKAFONEL_FCGGLGOPMBB*(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + OPPLKAFONEL_NHFOMCIAEDA_DMGLDGFAJEO_OFFSET))(this, CHLPBOFHPII, LIIABMKGBLG);
	}

	::System::Collections::Generic::List_1<::System::Object*>* ABDODOGBMAK(::System::Int32 CHLPBOFHPII)
	{
		return ((::System::Collections::Generic::List_1<::System::Object*>*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + OPPLKAFONEL_NHFOMCIAEDA_ABDODOGBMAK_OFFSET))(this, CHLPBOFHPII);
	}
};
