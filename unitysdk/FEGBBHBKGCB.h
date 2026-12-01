#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class HollowEntityConfig; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections { class IEnumerator; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define FEGBBHBKGCB_BPABFIKNAMI_OFFSET UNITYSDK_OFFSET(0x17339B40)
#define FEGBBHBKGCB_DJEGFMAFFKI_OFFSET UNITYSDK_OFFSET(0x173394D0)
#define FEGBBHBKGCB_EKCALHIBGEC_OFFSET UNITYSDK_OFFSET(0x17339F70)
#define FEGBBHBKGCB_MFLPCCFHNPM_OFFSET UNITYSDK_OFFSET(0x17339560)
#define FEGBBHBKGCB_NINNJFOCDEE_OFFSET UNITYSDK_OFFSET(0x17339600)
#define FEGBBHBKGCB_OALFCBHCICA_OFFSET UNITYSDK_OFFSET(0x17339A30)
#define FEGBBHBKGCB_OJLEPENACKO_OFFSET UNITYSDK_OFFSET(0x17339780)
#define FEGBBHBKGCB_ONHHLKGADOG_OFFSET UNITYSDK_OFFSET(0x17339920)
#define FEGBBHBKGCB__CCTOR_OFFSET UNITYSDK_OFFSET(0x17339430)

inline static constexpr unsigned int FEGBBHBKGCB_TypeDefinitionIndex = 75175;

class FEGBBHBKGCB : public ::System::Object
{
public:
	static ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::MoleMole::HollowEntityConfig*>** StaticGet_NMMPCFKHGGA()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::UInt32, ::MoleMole::HollowEntityConfig*>**)Il2CppClass::FromTypeDefinitionIndex(FEGBBHBKGCB_TypeDefinitionIndex)->GetStaticField(0x53040);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FEGBBHBKGCB__CCTOR_OFFSET))();
	}

	static ::System::Collections::IEnumerator* DJEGFMAFFKI(::System::Single CMAMOLLCAJB, ::System::Action_1<::System::Single>* HACCGEHBGIM)
	{
		return ((::System::Collections::IEnumerator*(*)(::System::Single, ::System::Action_1<::System::Single>*))((::PBYTE)hIl2Cpp + FEGBBHBKGCB_DJEGFMAFFKI_OFFSET))(CMAMOLLCAJB, HACCGEHBGIM);
	}

	static ::System::Collections::IEnumerator* MFLPCCFHNPM(::System::Single CMAMOLLCAJB, ::System::Action_1<::System::Single>* HACCGEHBGIM)
	{
		return ((::System::Collections::IEnumerator*(*)(::System::Single, ::System::Action_1<::System::Single>*))((::PBYTE)hIl2Cpp + FEGBBHBKGCB_MFLPCCFHNPM_OFFSET))(CMAMOLLCAJB, HACCGEHBGIM);
	}

	static ::System::Void NINNJFOCDEE(::System::UInt32 NPEBDKCKMOI, ::System::String* PNMFOKAHPHG, ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::MoleMole::HollowEntityConfig*>* OFLEEAKOBFG)
	{
		return ((::System::Void(*)(::System::UInt32, ::System::String*, ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::MoleMole::HollowEntityConfig*>*))((::PBYTE)hIl2Cpp + FEGBBHBKGCB_NINNJFOCDEE_OFFSET))(NPEBDKCKMOI, PNMFOKAHPHG, OFLEEAKOBFG);
	}

	static ::System::Void OJLEPENACKO()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FEGBBHBKGCB_OJLEPENACKO_OFFSET))();
	}

	static ::System::Void ONHHLKGADOG()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FEGBBHBKGCB_ONHHLKGADOG_OFFSET))();
	}

	static ::System::Void OALFCBHCICA(::System::Single CMAMOLLCAJB, ::System::Action_1<::System::Single>* HACCGEHBGIM, ::System::Action_1<::System::String*>* PFMDDKMKGOI, ::System::String* BEPHKLCCNAF)
	{
		return ((::System::Void(*)(::System::Single, ::System::Action_1<::System::Single>*, ::System::Action_1<::System::String*>*, ::System::String*))((::PBYTE)hIl2Cpp + FEGBBHBKGCB_OALFCBHCICA_OFFSET))(CMAMOLLCAJB, HACCGEHBGIM, PFMDDKMKGOI, BEPHKLCCNAF);
	}

	static ::MoleMole::HollowEntityConfig* EKCALHIBGEC(::System::UInt32 JNLKHNMEPEO)
	{
		return ((::MoleMole::HollowEntityConfig*(*)(::System::UInt32))((::PBYTE)hIl2Cpp + FEGBBHBKGCB_EKCALHIBGEC_OFFSET))(JNLKHNMEPEO);
	}

	static ::System::Void BPABFIKNAMI(::System::Boolean JJFLDBGACAE, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + FEGBBHBKGCB_BPABFIKNAMI_OFFSET))(JJFLDBGACAE, CJOMFDLAFLI);
	}
};
