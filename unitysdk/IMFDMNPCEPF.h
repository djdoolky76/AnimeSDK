#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KNIGHCBLOON.h"
#include "unitysdk/MoleMole/Vehicle/VehicleCollider_LLGECCIOOKL.h"
#include "unitysdk/NFHEFEHPFBD_GOMFBPIGFJF.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/ADLNJOHIOGD.h"
#include "unitysdk/MoleMole/Vehicle/VehicleControlInput.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

class DKDEPLEBEDP;
class EDBFPNCCGEJ;
class HIDJMCFHBII;
class JHKGBIPMEGO;
class KHJEDGBCHPJ;
class LMAGMFJIFDH;
class NFBFPCIPGMK;
class OJFBPLLOBJM;
namespace MoleMole::Battle { class Entity; }
namespace MoleMole::Vehicle { class VehicleConfig; }
namespace MoleMole::Vehicle { class VehicleMono; }
namespace System { class String; }
namespace UnityEngine { class Transform; }

#define IMFDMNPCEPF_AFNJPMNKDGM_OFFSET UNITYSDK_OFFSET(0x1A14F690)
#define IMFDMNPCEPF_APNOPDLLKKA_OFFSET UNITYSDK_OFFSET(0x1A14F020)
#define IMFDMNPCEPF_BIIGJBFPGPF_OFFSET UNITYSDK_OFFSET(0x1A14E810)
#define IMFDMNPCEPF_DEBCPDCJEGL_OFFSET UNITYSDK_OFFSET(0x1A14EEE0)
#define IMFDMNPCEPF_ELFKKFGIADD_OFFSET UNITYSDK_OFFSET(0x1A14DE10)
#define IMFDMNPCEPF_GAEEMAPHBAD_OFFSET UNITYSDK_OFFSET(0x1A14E140)
#define IMFDMNPCEPF_GMIHJHBAHNL_OFFSET UNITYSDK_OFFSET(0x1A14E480)
#define IMFDMNPCEPF_HJPLBCLPOML_OFFSET UNITYSDK_OFFSET(0x1A14F680)
#define IMFDMNPCEPF_JNPIOFMFOME_OFFSET UNITYSDK_OFFSET(0x1A14E9D0)
#define IMFDMNPCEPF_MMAKIOMPDMM_OFFSET UNITYSDK_OFFSET(0x1A14F670)
#define IMFDMNPCEPF_NHLNMLLDBPP_OFFSET UNITYSDK_OFFSET(0x1A14E570)
#define IMFDMNPCEPF_NKJPPNHAHJG_OFFSET UNITYSDK_OFFSET(0x1A14F010)
#define IMFDMNPCEPF_ONJMFACELEO_OFFSET UNITYSDK_OFFSET(0x1A14E130)
#define IMFDMNPCEPF_PHIEDCPEGON_OFFSET UNITYSDK_OFFSET(0x1A14E4E0)
#define IMFDMNPCEPF_PMJDDMNHPMM_OFFSET UNITYSDK_OFFSET(0x1A14E150)
#define IMFDMNPCEPF__CTOR_OFFSET UNITYSDK_OFFSET(0x1A14DE00)

inline static constexpr unsigned int IMFDMNPCEPF_TypeDefinitionIndex = 69167;

class IMFDMNPCEPF : public ::System::Object
{
public:
	::MoleMole::Battle::Entity* GKLLGGAELNG; // 0x10
	::OJFBPLLOBJM* PBJKAHKDDEB; // 0x18
	::MoleMole::Vehicle::VehicleConfig* JHGIBLBPCCG; // 0x20
	::HIDJMCFHBII* LALFKJKHCCM; // 0x28
	::LMAGMFJIFDH* KCFEHLBBDBA; // 0x30
	::KHJEDGBCHPJ* IMEFBFOBDOE; // 0x38
	::EDBFPNCCGEJ* HKBKGNIMMHN; // 0x40
	::JHKGBIPMEGO* JKCONIHPOIN; // 0x48
	::NFBFPCIPGMK* PDOBDCPLMDB; // 0x50
	::NFHEFEHPFBD_GOMFBPIGFJF OIPHHIPDKDA; // 0x58
	::System::Int32 KOONJBMPBLK; // 0x5C
	::KNIGHCBLOON NBAANIGEJLL; // 0x60
	::System::Boolean ONAGFELPBCI; // 0x8C
	::System::Byte _padding0[0x3];
	::MoleMole::Vehicle::VehicleCollider_LLGECCIOOKL GCHNGLGAOEJ; // 0x90

	::System::Void _ctor(::ADLNJOHIOGD& JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::ADLNJOHIOGD&))((::PBYTE)hIl2Cpp + IMFDMNPCEPF__CTOR_OFFSET))(this, JFOCNGJBBPF);
	}

	::HIDJMCFHBII* ONJMFACELEO()
	{
		return ((::HIDJMCFHBII*(*)(::PVOID))((::PBYTE)hIl2Cpp + IMFDMNPCEPF_ONJMFACELEO_OFFSET))(this);
	}

	::OJFBPLLOBJM* GAEEMAPHBAD()
	{
		return ((::OJFBPLLOBJM*(*)(::PVOID))((::PBYTE)hIl2Cpp + IMFDMNPCEPF_GAEEMAPHBAD_OFFSET))(this);
	}

	::System::ValueTuple_2<::UnityEngine::Vector3, ::UnityEngine::Quaternion> PMJDDMNHPMM(::UnityEngine::Transform* IIMMBJGGNEP, ::System::Single JIFKLPMPILA)
	{
		return ((::System::ValueTuple_2<::UnityEngine::Vector3, ::UnityEngine::Quaternion>(*)(::PVOID, ::UnityEngine::Transform*, ::System::Single))((::PBYTE)hIl2Cpp + IMFDMNPCEPF_PMJDDMNHPMM_OFFSET))(this, IIMMBJGGNEP, JIFKLPMPILA);
	}

	::System::Boolean PHIEDCPEGON(::System::String* GDNBCIDDGGF)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + IMFDMNPCEPF_PHIEDCPEGON_OFFSET))(this, GDNBCIDDGGF);
	}

	::System::Void ELFKKFGIADD(::ADLNJOHIOGD& JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::ADLNJOHIOGD&))((::PBYTE)hIl2Cpp + IMFDMNPCEPF_ELFKKFGIADD_OFFSET))(this, JFOCNGJBBPF);
	}

	::System::Boolean GMIHJHBAHNL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IMFDMNPCEPF_GMIHJHBAHNL_OFFSET))(this);
	}

	::System::Void NHLNMLLDBPP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IMFDMNPCEPF_NHLNMLLDBPP_OFFSET))(this);
	}

	::System::Void BIIGJBFPGPF(::MoleMole::Battle::Entity* LCIOMLFAADC, ::MoleMole::Vehicle::VehicleConfig* HBJOMBHDEDL, ::MoleMole::Vehicle::VehicleMono* PKNAPPMFLNI)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::MoleMole::Vehicle::VehicleConfig*, ::MoleMole::Vehicle::VehicleMono*))((::PBYTE)hIl2Cpp + IMFDMNPCEPF_BIIGJBFPGPF_OFFSET))(this, LCIOMLFAADC, HBJOMBHDEDL, PKNAPPMFLNI);
	}

	::System::Void DEBCPDCJEGL(::ADLNJOHIOGD& JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::ADLNJOHIOGD&))((::PBYTE)hIl2Cpp + IMFDMNPCEPF_DEBCPDCJEGL_OFFSET))(this, JFOCNGJBBPF);
	}

	::KHJEDGBCHPJ* NKJPPNHAHJG()
	{
		return ((::KHJEDGBCHPJ*(*)(::PVOID))((::PBYTE)hIl2Cpp + IMFDMNPCEPF_NKJPPNHAHJG_OFFSET))(this);
	}

	::System::Void APNOPDLLKKA(::UnityEngine::Transform* IIMMBJGGNEP, ::MoleMole::Vehicle::VehicleControlInput& DNDEDPBHDOD, ::System::Boolean JPLLFKNDLHA, ::System::Boolean JEFHMOANFOL, ::System::Boolean CAJECMLMGAO, ::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*, ::MoleMole::Vehicle::VehicleControlInput&, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Single))((::PBYTE)hIl2Cpp + IMFDMNPCEPF_APNOPDLLKKA_OFFSET))(this, IIMMBJGGNEP, DNDEDPBHDOD, JPLLFKNDLHA, JEFHMOANFOL, CAJECMLMGAO, JIFKLPMPILA);
	}

	::LMAGMFJIFDH* MMAKIOMPDMM()
	{
		return ((::LMAGMFJIFDH*(*)(::PVOID))((::PBYTE)hIl2Cpp + IMFDMNPCEPF_MMAKIOMPDMM_OFFSET))(this);
	}

	::System::Void JNPIOFMFOME(::DKDEPLEBEDP* MJBGFEIAHBP, ::Il2CppArray<::System::Object*>* CIKGAPGPLLJ)
	{
		return ((::System::Void(*)(::PVOID, ::DKDEPLEBEDP*, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + IMFDMNPCEPF_JNPIOFMFOME_OFFSET))(this, MJBGFEIAHBP, CIKGAPGPLLJ);
	}

	::NFBFPCIPGMK* HJPLBCLPOML()
	{
		return ((::NFBFPCIPGMK*(*)(::PVOID))((::PBYTE)hIl2Cpp + IMFDMNPCEPF_HJPLBCLPOML_OFFSET))(this);
	}

	::System::Int32 AFNJPMNKDGM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IMFDMNPCEPF_AFNJPMNKDGM_OFFSET))(this);
	}
};
