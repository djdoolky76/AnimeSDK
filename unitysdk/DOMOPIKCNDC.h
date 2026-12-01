#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GJLAAFFBHLD.h"
#include "unitysdk/LIAPDHBHPBH.h"
#include "unitysdk/Cinemachine/CameraState.h"
#include "unitysdk/NOIFPFJDBIJ.h"

class FIIGGFOJIHI;
namespace Cinemachine { class CinemachineVirtualCameraBase; }
namespace MoleMole::Cameras { class CameraAvatarPrepareData; }
namespace MoleMole::Cameras { class CameraDataAccessor; }

#define DOMOPIKCNDC_AOPDOEJNHGA_OFFSET UNITYSDK_OFFSET(0x14437430)
#define DOMOPIKCNDC_BCACOAFDNEI_OFFSET UNITYSDK_OFFSET(0x14435B40)
#define DOMOPIKCNDC_DCELPKINNMN_OFFSET UNITYSDK_OFFSET(0x144368C0)
#define DOMOPIKCNDC_DMFHPOFELKA_OFFSET UNITYSDK_OFFSET(0x14437690)
#define DOMOPIKCNDC_DNAKCFCFDIB_OFFSET UNITYSDK_OFFSET(0x14437730)
#define DOMOPIKCNDC_EMANKCJBHNO_OFFSET UNITYSDK_OFFSET(0x14436E90)
#define DOMOPIKCNDC_GMFCJJFOIMG_OFFSET UNITYSDK_OFFSET(0x14437320)
#define DOMOPIKCNDC_ICOIILCMECB_OFFSET UNITYSDK_OFFSET(0x144373A0)
#define DOMOPIKCNDC_KBKKAFFBFNL_OFFSET UNITYSDK_OFFSET(0x14435FD0)
#define DOMOPIKCNDC_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x14435AA0)
#define DOMOPIKCNDC_KJMIALJHMLC_OFFSET UNITYSDK_OFFSET(0x14436E20)
#define DOMOPIKCNDC_LJHGHGLGEOF_OFFSET UNITYSDK_OFFSET(0x14435A90)
#define DOMOPIKCNDC_LNGEAACMLEP_OFFSET UNITYSDK_OFFSET(0x14436030)
#define DOMOPIKCNDC_MCCOPOCGACD_OFFSET UNITYSDK_OFFSET(0x144366B0)
#define DOMOPIKCNDC_PDFANIIIFEO_OFFSET UNITYSDK_OFFSET(0x14436720)
#define DOMOPIKCNDC_PFNHGPFCJCD_OFFSET UNITYSDK_OFFSET(0x144374E0)
#define DOMOPIKCNDC__CTOR_OFFSET UNITYSDK_OFFSET(0x14437390)

inline static constexpr unsigned int DOMOPIKCNDC_TypeDefinitionIndex = 80518;

class DOMOPIKCNDC : public ::LIAPDHBHPBH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DOMOPIKCNDC__CTOR_OFFSET))(this);
	}

	::GJLAAFFBHLD LJHGHGLGEOF()
	{
		return ((::GJLAAFFBHLD(*)(::PVOID))((::PBYTE)hIl2Cpp + DOMOPIKCNDC_LJHGHGLGEOF_OFFSET))(this);
	}

	::System::Void KBMCCJFGBFI(::Cinemachine::CinemachineVirtualCameraBase* IHLDAGIKMKN, ::MoleMole::Cameras::CameraDataAccessor* BMGHOAPOMMH)
	{
		return ((::System::Void(*)(::PVOID, ::Cinemachine::CinemachineVirtualCameraBase*, ::MoleMole::Cameras::CameraDataAccessor*))((::PBYTE)hIl2Cpp + DOMOPIKCNDC_KBMCCJFGBFI_OFFSET))(this, IHLDAGIKMKN, BMGHOAPOMMH);
	}

	::System::Void KBKKAFFBFNL(::System::Single JIFKLPMPILA, ::NOIFPFJDBIJ& JJPBNKFHNML, ::MoleMole::Cameras::CameraAvatarPrepareData* IOLDMGHMLNP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::NOIFPFJDBIJ&, ::MoleMole::Cameras::CameraAvatarPrepareData*))((::PBYTE)hIl2Cpp + DOMOPIKCNDC_KBKKAFFBFNL_OFFSET))(this, JIFKLPMPILA, JJPBNKFHNML, IOLDMGHMLNP);
	}

	::System::Void LNGEAACMLEP(::System::Single JIFKLPMPILA, ::Cinemachine::CameraState& EGBGDENPMCI, ::NOIFPFJDBIJ& JJPBNKFHNML)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::Cinemachine::CameraState&, ::NOIFPFJDBIJ&))((::PBYTE)hIl2Cpp + DOMOPIKCNDC_LNGEAACMLEP_OFFSET))(this, JIFKLPMPILA, EGBGDENPMCI, JJPBNKFHNML);
	}

	::System::Boolean GMFCJJFOIMG()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DOMOPIKCNDC_GMFCJJFOIMG_OFFSET))(this);
	}

	::System::Boolean ICOIILCMECB()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DOMOPIKCNDC_ICOIILCMECB_OFFSET))(this);
	}

	::System::Void AOPDOEJNHGA(::System::Single JHCNJMPAMGC, ::NOIFPFJDBIJ& HKHKMBJKEBI, ::MoleMole::Cameras::CameraAvatarPrepareData* JCDFFNBNOJL)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::NOIFPFJDBIJ&, ::MoleMole::Cameras::CameraAvatarPrepareData*))((::PBYTE)hIl2Cpp + DOMOPIKCNDC_AOPDOEJNHGA_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL);
	}

	::System::Void KJMIALJHMLC(::FIIGGFOJIHI* PNNNOFMECMN)
	{
		return ((::System::Void(*)(::PVOID, ::FIIGGFOJIHI*))((::PBYTE)hIl2Cpp + DOMOPIKCNDC_KJMIALJHMLC_OFFSET))(this, PNNNOFMECMN);
	}

	::System::Void DMFHPOFELKA(::Cinemachine::CinemachineVirtualCameraBase* JHCNJMPAMGC, ::MoleMole::Cameras::CameraDataAccessor* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::Cinemachine::CinemachineVirtualCameraBase*, ::MoleMole::Cameras::CameraDataAccessor*))((::PBYTE)hIl2Cpp + DOMOPIKCNDC_DMFHPOFELKA_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Boolean MCCOPOCGACD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DOMOPIKCNDC_MCCOPOCGACD_OFFSET))(this);
	}

	::System::Void BCACOAFDNEI(::System::Int32 NFFOJEDILBD)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DOMOPIKCNDC_BCACOAFDNEI_OFFSET))(this, NFFOJEDILBD);
	}

	::System::Void DCELPKINNMN(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + DOMOPIKCNDC_DCELPKINNMN_OFFSET))(this, JIFKLPMPILA);
	}

	::System::Boolean PFNHGPFCJCD(::FIIGGFOJIHI* EMOGCBMMDGM)
	{
		return ((::System::Boolean(*)(::PVOID, ::FIIGGFOJIHI*))((::PBYTE)hIl2Cpp + DOMOPIKCNDC_PFNHGPFCJCD_OFFSET))(this, EMOGCBMMDGM);
	}

	::System::Void DNAKCFCFDIB(::System::Single JHCNJMPAMGC, ::Cinemachine::CameraState& HKHKMBJKEBI, ::NOIFPFJDBIJ& JCDFFNBNOJL)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::Cinemachine::CameraState&, ::NOIFPFJDBIJ&))((::PBYTE)hIl2Cpp + DOMOPIKCNDC_DNAKCFCFDIB_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL);
	}

	::System::Void EMANKCJBHNO(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + DOMOPIKCNDC_EMANKCJBHNO_OFFSET))(this, JIFKLPMPILA);
	}

	::System::Void PDFANIIIFEO(::System::Int32 NFFOJEDILBD)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DOMOPIKCNDC_PDFANIIIFEO_OFFSET))(this, NFFOJEDILBD);
	}
};
