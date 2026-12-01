#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HABDKEEEHMN.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MEPCLABEJOI.h"

namespace System::Collections::Generic { template <typename T> class IList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define DJAGCBCNJAC_DLCNBJMJMAO_OFFSET UNITYSDK_OFFSET(0x16FAE340)
#define DJAGCBCNJAC_DPIIFIMLLKN_OFFSET UNITYSDK_OFFSET(0x16FAE3D0)
#define DJAGCBCNJAC_MLJONBMPIOD_OFFSET UNITYSDK_OFFSET(0x16FAE4D0)
#define DJAGCBCNJAC_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x16FAE460)
#define DJAGCBCNJAC__CTOR_OFFSET UNITYSDK_OFFSET(0x16FAE2E0)

inline static constexpr unsigned int DJAGCBCNJAC_TypeDefinitionIndex = 80729;

class DJAGCBCNJAC : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::HABDKEEEHMN>* CEHFKHCKEEN; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DJAGCBCNJAC__CTOR_OFFSET))(this);
	}

	::System::Void DLCNBJMJMAO(::HABDKEEEHMN FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::HABDKEEEHMN))((::PBYTE)hIl2Cpp + DJAGCBCNJAC_DLCNBJMJMAO_OFFSET))(this, FBOBPCBMJCP);
	}

	::System::Void DPIIFIMLLKN(::HABDKEEEHMN FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::HABDKEEEHMN))((::PBYTE)hIl2Cpp + DJAGCBCNJAC_DPIIFIMLLKN_OFFSET))(this, FBOBPCBMJCP);
	}

	::System::Void OCBKAGJIFII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DJAGCBCNJAC_OCBKAGJIFII_OFFSET))(this);
	}

	::System::Void MLJONBMPIOD(::System::Collections::Generic::IList_1<::MEPCLABEJOI>* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IList_1<::MEPCLABEJOI>*))((::PBYTE)hIl2Cpp + DJAGCBCNJAC_MLJONBMPIOD_OFFSET))(this, JKPKOLGAMFD);
	}
};
