#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NDJMLGEEHAC.h"
#include "unitysdk/PFGAMMFBDPA.h"

namespace System { class String; }
template <typename T> class OFFOKECEPFF_1;

#define HJKJAHFMMGP_KAEBPBFKBMM_OFFSET UNITYSDK_OFFSET(0x188C5E50)
#define HJKJAHFMMGP_ONCREATEPROPERTY_OFFSET UNITYSDK_OFFSET(0x188C5E00)
#define HJKJAHFMMGP_OPLHCLKLHKA_OFFSET UNITYSDK_OFFSET(0x188C5F10)
#define HJKJAHFMMGP__CTOR_OFFSET UNITYSDK_OFFSET(0x188C5F00)

inline static constexpr unsigned int HJKJAHFMMGP_TypeDefinitionIndex = 91183;

class HJKJAHFMMGP : public ::NDJMLGEEHAC
{
public:
	::OFFOKECEPFF_1<::System::Boolean>* LJLEOBIHNLF; // 0x88
	::OFFOKECEPFF_1<::System::Boolean>* KEDLAKPFHPH; // 0x90
	::OFFOKECEPFF_1<::System::Boolean>* CHJFFMIOOKG; // 0x98

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HJKJAHFMMGP__CTOR_OFFSET))(this);
	}

	::System::Void OnCreateProperty()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HJKJAHFMMGP_ONCREATEPROPERTY_OFFSET))(this);
	}

	::OFFOKECEPFF_1<::System::Boolean>* OPLHCLKLHKA(::PFGAMMFBDPA EEAIDMLFMIM, ::System::String* GDNBCIDDGGF)
	{
		return ((::OFFOKECEPFF_1<::System::Boolean>*(*)(::PVOID, ::PFGAMMFBDPA, ::System::String*))((::PBYTE)hIl2Cpp + HJKJAHFMMGP_OPLHCLKLHKA_OFFSET))(this, EEAIDMLFMIM, GDNBCIDDGGF);
	}

	::System::Void KAEBPBFKBMM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HJKJAHFMMGP_KAEBPBFKBMM_OFFSET))(this);
	}
};
