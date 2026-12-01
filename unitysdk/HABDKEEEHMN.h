#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/MEPCLABEJOI.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class IList_1; }

#define HABDKEEEHMN_BCCHMGBPBDH_OFFSET UNITYSDK_OFFSET(0x13A31800)
#define HABDKEEEHMN_FCJEACJMACP_OFFSET UNITYSDK_OFFSET(0x13A315F0)
#define HABDKEEEHMN_GCBMLKHCMPC_OFFSET UNITYSDK_OFFSET(0x13A31A40)
#define HABDKEEEHMN_MLJONBMPIOD_OFFSET UNITYSDK_OFFSET(0x77C180)
#define HABDKEEEHMN_PAHJGAJIPPK_OFFSET UNITYSDK_OFFSET(0x77C190)

inline static constexpr unsigned int HABDKEEEHMN_TypeDefinitionIndex = 73557;

struct alignas(8) HABDKEEEHMN
{
	::MoleMole::EntityHandle EGFCOHNOFNP; // 0x10
	::System::Int32 OPPCDFNIEHP; // 0x20
	::System::Byte _padding0[0x4];
	::System::String* KELCDBHEJEF; // 0x28
	::System::String* IKJGAHAEIJL; // 0x30

	/*
	static ::System::Boolean FCJEACJMACP(::HABDKEEEHMN FMCGPINOEPE, ::HABDKEEEHMN AKKLNKEOECJ)
	{
		return ((::System::Boolean(*)(::HABDKEEEHMN, ::HABDKEEEHMN))((::PBYTE)hIl2Cpp + HABDKEEEHMN_FCJEACJMACP_OFFSET))(FMCGPINOEPE, AKKLNKEOECJ);
	}
	*/

	/*
	static ::HABDKEEEHMN BCCHMGBPBDH()
	{
		return ((::HABDKEEEHMN(*)())((::PBYTE)hIl2Cpp + HABDKEEEHMN_BCCHMGBPBDH_OFFSET))();
	}
	*/

	::System::Boolean MLJONBMPIOD(::System::Collections::Generic::IList_1<::MEPCLABEJOI>* JKPKOLGAMFD)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Collections::Generic::IList_1<::MEPCLABEJOI>*))((::PBYTE)hIl2Cpp + HABDKEEEHMN_MLJONBMPIOD_OFFSET))(this, JKPKOLGAMFD);
	}

	/*
	static ::System::Boolean GCBMLKHCMPC(::HABDKEEEHMN FMCGPINOEPE, ::HABDKEEEHMN AKKLNKEOECJ)
	{
		return ((::System::Boolean(*)(::HABDKEEEHMN, ::HABDKEEEHMN))((::PBYTE)hIl2Cpp + HABDKEEEHMN_GCBMLKHCMPC_OFFSET))(FMCGPINOEPE, AKKLNKEOECJ);
	}
	*/

	/*
	::System::Boolean PAHJGAJIPPK(::HABDKEEEHMN AKKLNKEOECJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::HABDKEEEHMN))((::PBYTE)hIl2Cpp + HABDKEEEHMN_PAHJGAJIPPK_OFFSET))(this, AKKLNKEOECJ);
	}
	*/
};
