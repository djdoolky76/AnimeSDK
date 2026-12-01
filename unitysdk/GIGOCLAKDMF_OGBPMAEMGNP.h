#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class GIGOCLAKDMF;
class JOLBMLIPGJM;
namespace System::Collections::Generic { template <typename T> class IList_1; }

#define GIGOCLAKDMF_OGBPMAEMGNP_GBOAOBDEFFB_OFFSET UNITYSDK_OFFSET(0x211426A0)
#define GIGOCLAKDMF_OGBPMAEMGNP_NMNOCKDDILC_OFFSET UNITYSDK_OFFSET(0x21142680)
#define GIGOCLAKDMF_OGBPMAEMGNP_PNHFJMLBKGM_OFFSET UNITYSDK_OFFSET(0x211425E0)
#define GIGOCLAKDMF_OGBPMAEMGNP__CTOR_OFFSET UNITYSDK_OFFSET(0x211425D0)

inline static constexpr unsigned int GIGOCLAKDMF_OGBPMAEMGNP_TypeDefinitionIndex = 18805;

class GIGOCLAKDMF_OGBPMAEMGNP : public ::System::Object
{
public:
	::GIGOCLAKDMF* BABOIBJPCIE; // 0x10

	::System::Void _ctor(::GIGOCLAKDMF* BABOIBJPCIE)
	{
		return ((::System::Void(*)(::PVOID, ::GIGOCLAKDMF*))((::PBYTE)hIl2Cpp + GIGOCLAKDMF_OGBPMAEMGNP__CTOR_OFFSET))(this, BABOIBJPCIE);
	}

	::JOLBMLIPGJM* PNHFJMLBKGM(::System::Int32 GPBBLLJJGAN)
	{
		return ((::JOLBMLIPGJM*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GIGOCLAKDMF_OGBPMAEMGNP_PNHFJMLBKGM_OFFSET))(this, GPBBLLJJGAN);
	}

	::System::Collections::Generic::IList_1<::JOLBMLIPGJM*>* NMNOCKDDILC()
	{
		return ((::System::Collections::Generic::IList_1<::JOLBMLIPGJM*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GIGOCLAKDMF_OGBPMAEMGNP_NMNOCKDDILC_OFFSET))(this);
	}

	::System::Collections::Generic::IList_1<::JOLBMLIPGJM*>* GBOAOBDEFFB()
	{
		return ((::System::Collections::Generic::IList_1<::JOLBMLIPGJM*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GIGOCLAKDMF_OGBPMAEMGNP_GBOAOBDEFFB_OFFSET))(this);
	}
};
