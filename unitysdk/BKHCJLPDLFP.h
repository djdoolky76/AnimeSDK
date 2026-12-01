#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DPIOKDHLOJJ.h"
#include "unitysdk/FGAKKDAJMOE.h"
#include "unitysdk/GFFJFFCMDGN.h"

class HMFKLNIKKFM;
namespace System { class Object; }
namespace System { class String; }
template <typename T> class OFFOKECEPFF_1;

#define BKHCJLPDLFP_CBKACONHBPC_OFFSET UNITYSDK_OFFSET(0x15A8BBD0)
#define BKHCJLPDLFP_FOGFOLHPONN_OFFSET UNITYSDK_OFFSET(0x15A8BBF0)
#define BKHCJLPDLFP_GLOAMPJDIDN_OFFSET UNITYSDK_OFFSET(0x15A8BAD0)
#define BKHCJLPDLFP_GOOOHIMIFNH_OFFSET UNITYSDK_OFFSET(0x15A8BED0)
#define BKHCJLPDLFP_NOFKLBPAOKO_OFFSET UNITYSDK_OFFSET(0x15A8BBE0)
#define BKHCJLPDLFP_OFJOBHDIIIC_OFFSET UNITYSDK_OFFSET(0x15A8BCF0)
#define BKHCJLPDLFP_PIBKJHJJHKH_OFFSET UNITYSDK_OFFSET(0x15A8BFB0)
#define BKHCJLPDLFP_POABIPDGLDC_OFFSET UNITYSDK_OFFSET(0x15A8B700)
#define BKHCJLPDLFP__CTOR_OFFSET UNITYSDK_OFFSET(0x15A8BA80)

inline static constexpr unsigned int BKHCJLPDLFP_TypeDefinitionIndex = 68479;

class BKHCJLPDLFP : public ::DPIOKDHLOJJ
{
public:
	::OFFOKECEPFF_1<::System::Object*>* _ACLOFJLBIPM_k__BackingField; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BKHCJLPDLFP__CTOR_OFFSET))(this);
	}

	::System::Void POABIPDGLDC(::GFFJFFCMDGN& FIOJACKOECH, ::HMFKLNIKKFM* JDNCPNEKEGN)
	{
		return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::HMFKLNIKKFM*))((::PBYTE)hIl2Cpp + BKHCJLPDLFP_POABIPDGLDC_OFFSET))(this, FIOJACKOECH, JDNCPNEKEGN);
	}

	::System::String* GLOAMPJDIDN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BKHCJLPDLFP_GLOAMPJDIDN_OFFSET))(this);
	}

	::OFFOKECEPFF_1<::System::Object*>* CBKACONHBPC()
	{
		return ((::OFFOKECEPFF_1<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BKHCJLPDLFP_CBKACONHBPC_OFFSET))(this);
	}

	::System::Void NOFKLBPAOKO(::OFFOKECEPFF_1<::System::Object*>* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::OFFOKECEPFF_1<::System::Object*>*))((::PBYTE)hIl2Cpp + BKHCJLPDLFP_NOFKLBPAOKO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void FOGFOLHPONN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BKHCJLPDLFP_FOGFOLHPONN_OFFSET))(this);
	}

	::FGAKKDAJMOE OFJOBHDIIIC()
	{
		return ((::FGAKKDAJMOE(*)(::PVOID))((::PBYTE)hIl2Cpp + BKHCJLPDLFP_OFJOBHDIIIC_OFFSET))(this);
	}

	::System::Boolean GOOOHIMIFNH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BKHCJLPDLFP_GOOOHIMIFNH_OFFSET))(this);
	}

	::System::Boolean PIBKJHJJHKH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BKHCJLPDLFP_PIBKJHJJHKH_OFFSET))(this);
	}
};
