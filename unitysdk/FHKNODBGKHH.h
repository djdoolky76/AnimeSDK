#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CFLAFEMDNJB.h"
#include "unitysdk/CHOPFJABFLL.h"
#include "unitysdk/Foundation/Unreal/FName.h"
#include "unitysdk/PipelineCamera/CameraSequence/CameraSequenceContext.h"
#include "unitysdk/PipelineCamera/WorldBasicCameraData.h"
#include "unitysdk/System/Nullable_1.h"

namespace MoleMole::Battle { class Entity; }
namespace Nap::NapECS { class EcsWorld; }
namespace PipelineCamera::CameraSequence { template <typename T> class ICameraSequenceCollection_1; }
namespace System { class Object; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define FHKNODBGKHH_DGIGBHDJIDN_OFFSET UNITYSDK_OFFSET(0x1775EF60)
#define FHKNODBGKHH_FCMCFAJKCED_OFFSET UNITYSDK_OFFSET(0x1775EF70)
#define FHKNODBGKHH_GFCAHNLACDG_OFFSET UNITYSDK_OFFSET(0x1775EAD0)
#define FHKNODBGKHH_ILENMDENOMI_OFFSET UNITYSDK_OFFSET(0x1775EB20)
#define FHKNODBGKHH_MHPACIPADJO_OFFSET UNITYSDK_OFFSET(0x1775E990)
#define FHKNODBGKHH_NGFCKIKFKLD_OFFSET UNITYSDK_OFFSET(0x1775EA70)
#define FHKNODBGKHH_PKDEJAMKCMP_OFFSET UNITYSDK_OFFSET(0x1775F050)
#define FHKNODBGKHH_PKEGCKABEID_OFFSET UNITYSDK_OFFSET(0x1775F4A0)
#define FHKNODBGKHH_POBGNHHDNCD_OFFSET UNITYSDK_OFFSET(0x1775EAC0)
#define FHKNODBGKHH__CCTOR_OFFSET UNITYSDK_OFFSET(0x1775E930)
#define FHKNODBGKHH__CTOR_OFFSET UNITYSDK_OFFSET(0x1775E300)

inline static constexpr unsigned int FHKNODBGKHH_TypeDefinitionIndex = 43217;

class FHKNODBGKHH : public ::PipelineCamera::CameraSequence::CameraSequenceContext
{
public:
	static ::Foundation::Unreal::FName* StaticGet_JAHOFMHHCEL()
	{
		return (::Foundation::Unreal::FName*)Il2CppClass::FromTypeDefinitionIndex(FHKNODBGKHH_TypeDefinitionIndex)->GetStaticField(0xB2D0);
	}
	// static const ::System::Single HFHLNENDPDO; // 0x0
	::Il2CppArray<::System::UInt32>* GGPIJBBKLBP; // 0x60
	::Nap::NapECS::EcsWorld* JKBABHFPPED; // 0x68
	::System::Action_1<::System::Object*>* DFDIFIHOIMO; // 0x70
	::System::UInt32 NHGDNAKDLLE; // 0x78
	::CFLAFEMDNJB EBBIFCECGHN; // 0x7C
	::PipelineCamera::WorldBasicCameraData ILIOFNPMABP; // 0x84
	::CHOPFJABFLL FKKAADHEEEA; // 0xB0

	::System::Void _ctor(::System::Collections::Generic::List_1<::MoleMole::Battle::Entity*>* HMDNGNGCOKI, ::CHOPFJABFLL NAMFKOLHEMA, ::CFLAFEMDNJB DLKAOGKGIGH, ::System::UInt32 GMODCHFAIBL, ::Nap::NapECS::EcsWorld* IHGAPIPJMJO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::MoleMole::Battle::Entity*>*, ::CHOPFJABFLL, ::CFLAFEMDNJB, ::System::UInt32, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + FHKNODBGKHH__CTOR_OFFSET))(this, HMDNGNGCOKI, NAMFKOLHEMA, DLKAOGKGIGH, GMODCHFAIBL, IHGAPIPJMJO);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FHKNODBGKHH__CCTOR_OFFSET))();
	}

	::System::Void MHPACIPADJO(::System::Nullable_1<::System::Boolean> JDFKDBBKJBI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Nullable_1<::System::Boolean>))((::PBYTE)hIl2Cpp + FHKNODBGKHH_MHPACIPADJO_OFFSET))(this, JDFKDBBKJBI);
	}

	::System::Boolean NGFCKIKFKLD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FHKNODBGKHH_NGFCKIKFKLD_OFFSET))(this);
	}

	::System::Single POBGNHHDNCD()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + FHKNODBGKHH_POBGNHHDNCD_OFFSET))(this);
	}

	::System::Boolean GFCAHNLACDG()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FHKNODBGKHH_GFCAHNLACDG_OFFSET))(this);
	}

	::System::Boolean ILENMDENOMI()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FHKNODBGKHH_ILENMDENOMI_OFFSET))(this);
	}

	::System::Single DGIGBHDJIDN()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + FHKNODBGKHH_DGIGBHDJIDN_OFFSET))(this);
	}

	static ::FHKNODBGKHH* FCMCFAJKCED(::System::Collections::Generic::List_1<::MoleMole::Battle::Entity*>* HMDNGNGCOKI, ::CHOPFJABFLL NAMFKOLHEMA, ::CFLAFEMDNJB DLKAOGKGIGH, ::System::UInt32 GMODCHFAIBL, ::Nap::NapECS::EcsWorld* IHGAPIPJMJO)
	{
		return ((::FHKNODBGKHH*(*)(::System::Collections::Generic::List_1<::MoleMole::Battle::Entity*>*, ::CHOPFJABFLL, ::CFLAFEMDNJB, ::System::UInt32, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + FHKNODBGKHH_FCMCFAJKCED_OFFSET))(HMDNGNGCOKI, NAMFKOLHEMA, DLKAOGKGIGH, GMODCHFAIBL, IHGAPIPJMJO);
	}

	::PipelineCamera::WorldBasicCameraData PKDEJAMKCMP()
	{
		return ((::PipelineCamera::WorldBasicCameraData(*)(::PVOID))((::PBYTE)hIl2Cpp + FHKNODBGKHH_PKDEJAMKCMP_OFFSET))(this);
	}

	::PipelineCamera::CameraSequence::ICameraSequenceCollection_1<::PipelineCamera::WorldBasicCameraData>* PKEGCKABEID()
	{
		return ((::PipelineCamera::CameraSequence::ICameraSequenceCollection_1<::PipelineCamera::WorldBasicCameraData>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FHKNODBGKHH_PKEGCKABEID_OFFSET))(this);
	}
};
