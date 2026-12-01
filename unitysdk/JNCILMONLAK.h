#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/GroupMemberIdentifier.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Foundation/ViewObject/Subsystem/GroupStateChangeData.h"

class CAJPOMFEFDH;
class NIKBLNEMPII;
namespace System { class String; }
template <typename T> class PGMHFOFPNIN_1;

#define JNCILMONLAK_DEDAGELCPEH_OFFSET UNITYSDK_OFFSET(0x19EEA890)
#define JNCILMONLAK_DISPOSE_OFFSET UNITYSDK_OFFSET(0x19EEAB70)
#define JNCILMONLAK_JGHILBMFHJM_OFFSET UNITYSDK_OFFSET(0x19EEAD70)
#define JNCILMONLAK_OEKPCDAPALH_OFFSET UNITYSDK_OFFSET(0x19EEAF80)
#define JNCILMONLAK_ONGROUPSTATECHANGED_OFFSET UNITYSDK_OFFSET(0x19EEAD10)
#define JNCILMONLAK__CTOR_OFFSET UNITYSDK_OFFSET(0x19EEA780)

inline static constexpr unsigned int JNCILMONLAK_TypeDefinitionIndex = 51430;

class JNCILMONLAK : public ::System::Object
{
public:
	::PGMHFOFPNIN_1<::System::Int32>* ENHAGBINNFN; // 0x10
	::System::String* GEHPLAGAKMD; // 0x18
	::NIKBLNEMPII* DAMKGMIAJDE; // 0x20
	::System::Boolean KPEHEFGMPNM; // 0x28
	::System::Byte _padding0[0x3];
	::Foundation::ViewObject::GroupMemberIdentifier LMHGIOEPOKI; // 0x2C
	::System::Int32 CGCPCNHMAEA; // 0x34

	::System::Void _ctor(::Foundation::ViewObject::GroupMemberIdentifier FBLKCOCCGKN, ::System::String* JHMIGOHIEBO)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::ViewObject::GroupMemberIdentifier, ::System::String*))((::PBYTE)hIl2Cpp + JNCILMONLAK__CTOR_OFFSET))(this, FBLKCOCCGKN, JHMIGOHIEBO);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JNCILMONLAK_DISPOSE_OFFSET))(this);
	}

	::System::Void OnGroupStateChanged(::Foundation::ViewObject::Subsystem::GroupStateChangeData PHHDCIKMJBO)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::ViewObject::Subsystem::GroupStateChangeData))((::PBYTE)hIl2Cpp + JNCILMONLAK_ONGROUPSTATECHANGED_OFFSET))(this, PHHDCIKMJBO);
	}

	::System::Void JGHILBMFHJM(::CAJPOMFEFDH* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + JNCILMONLAK_JGHILBMFHJM_OFFSET))(this, CEJDBPLDPBK);
	}

	::System::Void OEKPCDAPALH(::System::Boolean MDIDIAOPKEI, ::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Int32))((::PBYTE)hIl2Cpp + JNCILMONLAK_OEKPCDAPALH_OFFSET))(this, MDIDIAOPKEI, HNKPIJBBEMN);
	}

	::System::Void DEDAGELCPEH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JNCILMONLAK_DEDAGELCPEH_OFFSET))(this);
	}
};
