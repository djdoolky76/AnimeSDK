#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/EFMNFHEMMBN.h"

namespace System { class String; }
template <typename T> class PALBHFKANAL_1;

#define GNMFMPKBHEN_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x15FD1B30)
#define GNMFMPKBHEN_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x15FD2580)
#define GNMFMPKBHEN_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x15FD1E00)
#define GNMFMPKBHEN__CTOR_OFFSET UNITYSDK_OFFSET(0x15FD2360)

inline static constexpr unsigned int GNMFMPKBHEN_TypeDefinitionIndex = 85079;

class GNMFMPKBHEN : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::MoleMole::EntityHandle>* OFBDMBAFIIJ; // 0x28
	::PALBHFKANAL_1<::System::String*>* CODEHCHJKFC; // 0x30
	::PALBHFKANAL_1<::System::Single>* FOJBOJPCKKO; // 0x38
	::PALBHFKANAL_1<::Foundation::ViewObject::ViewObjectHandle>* ACJCHALJHKM; // 0x40
	::PALBHFKANAL_1<::System::String*>* DEGFEPAIIAC; // 0x48
	::PALBHFKANAL_1<::System::Single>* GFOAKOPNKNG; // 0x50
	::PALBHFKANAL_1<::UnityEngine::Vector3>* KFLDLPDBENH; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GNMFMPKBHEN__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GNMFMPKBHEN_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + GNMFMPKBHEN_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GNMFMPKBHEN_BNAEBGCGAEL_OFFSET))(this);
	}
};
