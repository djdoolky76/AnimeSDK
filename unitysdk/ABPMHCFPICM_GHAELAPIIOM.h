#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HAGOEGAEGEK.h"
#include "unitysdk/System/Object.h"

class ABPMHCFPICM;
class LCNOKPIKJGM;
class MLPHJKCMKPO;
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define ABPMHCFPICM_GHAELAPIIOM_BJDPOPOBADJ_OFFSET UNITYSDK_OFFSET(0x1576F740)
#define ABPMHCFPICM_GHAELAPIIOM__CTOR_OFFSET UNITYSDK_OFFSET(0x1576F730)

inline static constexpr unsigned int ABPMHCFPICM_GHAELAPIIOM_TypeDefinitionIndex = 48966;

class ABPMHCFPICM_GHAELAPIIOM : public ::System::Object
{
public:
	::System::Action_1<::LCNOKPIKJGM*>* DCMKLBCAKKN; // 0x10
	::ABPMHCFPICM* FNBOEMNMCMG; // 0x18
	::MLPHJKCMKPO* IOGJKDPIFOH; // 0x20
	::System::Action_1<::HAGOEGAEGEK>* LACNGPIHBON; // 0x28
	::System::String* NEMKIJAJPDC; // 0x30
	::System::Int32 DPFNHGDCEHH; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ABPMHCFPICM_GHAELAPIIOM__CTOR_OFFSET))(this);
	}

	::System::Void BJDPOPOBADJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ABPMHCFPICM_GHAELAPIIOM_BJDPOPOBADJ_OFFSET))(this);
	}
};
