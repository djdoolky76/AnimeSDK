#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/Coroutine/CoroutineHandle.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define NCJOHABDGNN_IHFEMHAMIFB_OFFSET UNITYSDK_OFFSET(0x10D72240)
#define NCJOHABDGNN_JLAEDMGEMPP_OFFSET UNITYSDK_OFFSET(0x10D72590)
#define NCJOHABDGNN_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x10D72260)
#define NCJOHABDGNN_NOPKGHGGGFI_OFFSET UNITYSDK_OFFSET(0x10D72520)
#define NCJOHABDGNN_OKMBNMBGMIF_OFFSET UNITYSDK_OFFSET(0x10D72640)
#define NCJOHABDGNN__CTOR_OFFSET UNITYSDK_OFFSET(0x10D721C0)

inline static constexpr unsigned int NCJOHABDGNN_TypeDefinitionIndex = 45817;

class NCJOHABDGNN : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::Int32>* AHBKLPEGDNJ; // 0x10
	::Foundation::Coroutine::CoroutineHandle CLMOGNBFFMP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NCJOHABDGNN__CTOR_OFFSET))(this);
	}

	::System::Boolean IHFEMHAMIFB()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NCJOHABDGNN_IHFEMHAMIFB_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NCJOHABDGNN_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Void NOPKGHGGGFI(::System::Boolean MBOFCPLFKCC, ::System::Action* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + NCJOHABDGNN_NOPKGHGGGFI_OFFSET))(this, MBOFCPLFKCC, FBOBPCBMJCP);
	}

	::System::Void JLAEDMGEMPP(::System::Single HILCHFMJCHO, ::System::Action* DGAIBDDDDMB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Action*))((::PBYTE)hIl2Cpp + NCJOHABDGNN_JLAEDMGEMPP_OFFSET))(this, HILCHFMJCHO, DGAIBDDDDMB);
	}

	::System::Void OKMBNMBGMIF(::System::Int32 MOABLFOKIHB, ::System::Action* FBOBPCBMJCP, ::System::Boolean IHHPJBEJBEE, ::System::Boolean MBOFCPLFKCC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Action*, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + NCJOHABDGNN_OKMBNMBGMIF_OFFSET))(this, MOABLFOKIHB, FBOBPCBMJCP, IHHPJBEJBEE, MBOFCPLFKCC);
	}
};
