#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class KLGLEKCNPCB;
namespace System { class EventArgs; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define HGJILDFKDBF_ENNJFEEAANB_OFFSET UNITYSDK_OFFSET(0x21176F90)
#define HGJILDFKDBF_GHJHHCPHOGL_OFFSET UNITYSDK_OFFSET(0x21177370)
#define HGJILDFKDBF_HPGJFFLNHDE_OFFSET UNITYSDK_OFFSET(0x21177630)
#define HGJILDFKDBF_JHPMFJELEMD_OFFSET UNITYSDK_OFFSET(0x21176AA0)
#define HGJILDFKDBF_NJAGBKIJJIM_OFFSET UNITYSDK_OFFSET(0x21176700)
#define HGJILDFKDBF_PECDHPBKOLL_OFFSET UNITYSDK_OFFSET(0x21177980)
#define HGJILDFKDBF__CTOR_OFFSET UNITYSDK_OFFSET(0x211766F0)

inline static constexpr unsigned int HGJILDFKDBF_TypeDefinitionIndex = 98875;

class HGJILDFKDBF : public ::System::Object
{
public:
	::KLGLEKCNPCB* PMMLDHNKKOD; // 0x10
	::System::Collections::Generic::HashSet_1<::System::Int32>* GFDPEELDDIP; // 0x18
	::System::Collections::Generic::HashSet_1<::System::Int32>* NMAMGEHAAOF; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HGJILDFKDBF__CTOR_OFFSET))(this);
	}

	::System::Void NJAGBKIJJIM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HGJILDFKDBF_NJAGBKIJJIM_OFFSET))(this);
	}

	::System::Void ENNJFEEAANB(::KLGLEKCNPCB* BPCOEFHKJDL)
	{
		return ((::System::Void(*)(::PVOID, ::KLGLEKCNPCB*))((::PBYTE)hIl2Cpp + HGJILDFKDBF_ENNJFEEAANB_OFFSET))(this, BPCOEFHKJDL);
	}

	::System::Void JHPMFJELEMD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HGJILDFKDBF_JHPMFJELEMD_OFFSET))(this);
	}

	::System::Void GHJHHCPHOGL(::System::EventArgs* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + HGJILDFKDBF_GHJHHCPHOGL_OFFSET))(this, JKPKOLGAMFD);
	}

	::System::Void HPGJFFLNHDE(::System::EventArgs* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + HGJILDFKDBF_HPGJFFLNHDE_OFFSET))(this, JKPKOLGAMFD);
	}

	::System::Void PECDHPBKOLL(::System::EventArgs* HICIJLFGCNL)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + HGJILDFKDBF_PECDHPBKOLL_OFFSET))(this, HICIJLFGCNL);
	}
};
