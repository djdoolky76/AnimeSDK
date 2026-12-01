#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GJGDONFABNC.h"
#include "unitysdk/System/Object.h"

template <typename T> class IIEBAJCNBNJ_1;

#define GLCDIFGFDPF_BDFBJBMMHCO_OFFSET UNITYSDK_OFFSET(0x17CAA230)
#define GLCDIFGFDPF_DCPBKDONDPA_OFFSET UNITYSDK_OFFSET(0x17CAA470)
#define GLCDIFGFDPF_LOPOEKOILOD_OFFSET UNITYSDK_OFFSET(0x17CAA340)
#define GLCDIFGFDPF_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x17CAA370)
#define GLCDIFGFDPF_PJMJGBOPFKG_OFFSET UNITYSDK_OFFSET(0x17CAA3F0)
#define GLCDIFGFDPF__CTOR_OFFSET UNITYSDK_OFFSET(0x17CAA180)

inline static constexpr unsigned int GLCDIFGFDPF_TypeDefinitionIndex = 78716;

class GLCDIFGFDPF : public ::System::Object
{
public:
	::IIEBAJCNBNJ_1<::GJGDONFABNC>* APLECEDMPFL; // 0x10

	::System::Void _ctor(::System::Int32 OMNGCBKIHNC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GLCDIFGFDPF__CTOR_OFFSET))(this, OMNGCBKIHNC);
	}

	::System::Void BDFBJBMMHCO(::GJGDONFABNC& NFLNPMEMGNO)
	{
		return ((::System::Void(*)(::PVOID, ::GJGDONFABNC&))((::PBYTE)hIl2Cpp + GLCDIFGFDPF_BDFBJBMMHCO_OFFSET))(this, NFLNPMEMGNO);
	}

	::System::Boolean LOPOEKOILOD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GLCDIFGFDPF_LOPOEKOILOD_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GLCDIFGFDPF_MJPNJNDNLIE_OFFSET))(this);
	}

	::GJGDONFABNC PJMJGBOPFKG()
	{
		return ((::GJGDONFABNC(*)(::PVOID))((::PBYTE)hIl2Cpp + GLCDIFGFDPF_PJMJGBOPFKG_OFFSET))(this);
	}

	::System::Int32 DCPBKDONDPA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GLCDIFGFDPF_DCPBKDONDPA_OFFSET))(this);
	}
};
