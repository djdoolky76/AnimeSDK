#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BCJFLANOEHC.h"
#include "unitysdk/PFHKEJOIFEO.h"

class ACKAFFHCMIN;
class CKBHOHICLIF;
class HDCOOHEBMDI;
class HPNIHDHHIBP;
namespace Cinemachine { class CinemachineComposer; }
namespace Cinemachine { class CinemachineVirtualCamera; }
namespace Foundation { template <typename T> class AggregateObject_1; }
namespace MoleMole::Cameras { class CameraDataAccessor; }
namespace MoleMole::Config { class ConfigCameraComposer; }
namespace System { class Action; }

#define LFCHLABMGLH_CGMNNHCBLBD_OFFSET UNITYSDK_OFFSET(0x180D6A50)
#define LFCHLABMGLH_DELCMNIFOFD_OFFSET UNITYSDK_OFFSET(0x180D6AE0)
#define LFCHLABMGLH_EGBEGGHMKPA_OFFSET UNITYSDK_OFFSET(0x180D6840)
#define LFCHLABMGLH_IEOEBJFKOME_OFFSET UNITYSDK_OFFSET(0x180D6620)
#define LFCHLABMGLH_KEEAOKKEBJL_OFFSET UNITYSDK_OFFSET(0x180D6000)
#define LFCHLABMGLH_LEOGNIIJJIA_OFFSET UNITYSDK_OFFSET(0x180D6930)
#define LFCHLABMGLH_MHPACIPADJO_OFFSET UNITYSDK_OFFSET(0x180D5DF0)
#define LFCHLABMGLH_NDDFDMOLELJ_OFFSET UNITYSDK_OFFSET(0x180D69C0)
#define LFCHLABMGLH_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x180D68D0)
#define LFCHLABMGLH_OLOGPIHGBFO_OFFSET UNITYSDK_OFFSET(0x180D6830)
#define LFCHLABMGLH_ONINITIALIZED_OFFSET UNITYSDK_OFFSET(0x180D5890)
#define LFCHLABMGLH__CTOR_OFFSET UNITYSDK_OFFSET(0x180D6820)

inline static constexpr unsigned int LFCHLABMGLH_TypeDefinitionIndex = 96104;

class LFCHLABMGLH : public ::PFHKEJOIFEO
{
public:
	::MoleMole::Cameras::CameraDataAccessor* MPJEONIHIOM; // 0x10
	::System::Action* DFDIFIHOIMO; // 0x18
	::HPNIHDHHIBP* DGDLEMCKDBD; // 0x20
	::Cinemachine::CinemachineVirtualCamera* HCIPOECLGFD; // 0x28
	::Cinemachine::CinemachineComposer* CGNCANAALED; // 0x30
	::MoleMole::Config::ConfigCameraComposer* FEFHPCEDJCG; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LFCHLABMGLH__CTOR_OFFSET))(this);
	}

	::System::Void OnInitialized(::Foundation::AggregateObject_1<::BCJFLANOEHC>* EMEINFLFMHL)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::AggregateObject_1<::BCJFLANOEHC>*))((::PBYTE)hIl2Cpp + LFCHLABMGLH_ONINITIALIZED_OFFSET))(this, EMEINFLFMHL);
	}

	::System::Void MHPACIPADJO(::ACKAFFHCMIN* JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::ACKAFFHCMIN*))((::PBYTE)hIl2Cpp + LFCHLABMGLH_MHPACIPADJO_OFFSET))(this, JFOCNGJBBPF);
	}

	::System::Void KEEAOKKEBJL(::HDCOOHEBMDI* JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::HDCOOHEBMDI*))((::PBYTE)hIl2Cpp + LFCHLABMGLH_KEEAOKKEBJL_OFFSET))(this, JFOCNGJBBPF);
	}

	::System::Void IEOEBJFKOME(::CKBHOHICLIF* JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::CKBHOHICLIF*))((::PBYTE)hIl2Cpp + LFCHLABMGLH_IEOEBJFKOME_OFFSET))(this, JFOCNGJBBPF);
	}

	::Cinemachine::CinemachineComposer* OLOGPIHGBFO()
	{
		return ((::Cinemachine::CinemachineComposer*(*)(::PVOID))((::PBYTE)hIl2Cpp + LFCHLABMGLH_OLOGPIHGBFO_OFFSET))(this);
	}

	::System::Void EGBEGGHMKPA(::HDCOOHEBMDI* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::HDCOOHEBMDI*))((::PBYTE)hIl2Cpp + LFCHLABMGLH_EGBEGGHMKPA_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void OCBKAGJIFII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LFCHLABMGLH_OCBKAGJIFII_OFFSET))(this);
	}

	::System::Void LEOGNIIJJIA(::CKBHOHICLIF* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::CKBHOHICLIF*))((::PBYTE)hIl2Cpp + LFCHLABMGLH_LEOGNIIJJIA_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void NDDFDMOLELJ(::Foundation::AggregateObject_1<::BCJFLANOEHC>* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::AggregateObject_1<::BCJFLANOEHC>*))((::PBYTE)hIl2Cpp + LFCHLABMGLH_NDDFDMOLELJ_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void CGMNNHCBLBD(::ACKAFFHCMIN* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::ACKAFFHCMIN*))((::PBYTE)hIl2Cpp + LFCHLABMGLH_CGMNNHCBLBD_OFFSET))(this, JHCNJMPAMGC);
	}

	::Cinemachine::CinemachineVirtualCamera* DELCMNIFOFD()
	{
		return ((::Cinemachine::CinemachineVirtualCamera*(*)(::PVOID))((::PBYTE)hIl2Cpp + LFCHLABMGLH_DELCMNIFOFD_OFFSET))(this);
	}
};
