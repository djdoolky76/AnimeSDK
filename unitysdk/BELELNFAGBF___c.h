#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PipelineCamera/WorldBasicCameraData.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/RaycastHit.h"

namespace PipelineCamera { class ICameraDataBlender; }
namespace PipelineCamera { template <typename T> class ICameraSubModule_1; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System { template <typename T> class Action_1; }
namespace System { template <typename T> class Func_1; }

#define BELELNFAGBF___C_FKOJDOJLEJJ_OFFSET UNITYSDK_OFFSET(0x14202E20)
#define BELELNFAGBF___C_HFHGOJJPKAH_OFFSET UNITYSDK_OFFSET(0x14202E30)
#define BELELNFAGBF___C_IEOIGFGKDJK_OFFSET UNITYSDK_OFFSET(0x14202C70)
#define BELELNFAGBF___C_ILPCHKFDGPK_OFFSET UNITYSDK_OFFSET(0x14202C90)
#define BELELNFAGBF___C_PNGBNADPIBA_OFFSET UNITYSDK_OFFSET(0x14202C80)
#define BELELNFAGBF___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x14202C20)
#define BELELNFAGBF___C__CTOR_OFFSET UNITYSDK_OFFSET(0x14202C60)

inline static constexpr unsigned int BELELNFAGBF___c_TypeDefinitionIndex = 79031;

class BELELNFAGBF___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(BELELNFAGBF___c_TypeDefinitionIndex)->GetStaticField(0x40830);
	}
	static ::System::Action_1<::PipelineCamera::ICameraDataBlender*>** StaticGet___9__13_10()
	{
		return (::System::Action_1<::PipelineCamera::ICameraDataBlender*>**)Il2CppClass::FromTypeDefinitionIndex(BELELNFAGBF___c_TypeDefinitionIndex)->GetStaticField(0x40838);
	}
	static ::System::Func_1<::PipelineCamera::ICameraSubModule_1<::PipelineCamera::WorldBasicCameraData>*>** StaticGet___9__13_1()
	{
		return (::System::Func_1<::PipelineCamera::ICameraSubModule_1<::PipelineCamera::WorldBasicCameraData>*>**)Il2CppClass::FromTypeDefinitionIndex(BELELNFAGBF___c_TypeDefinitionIndex)->GetStaticField(0x40840);
	}
	static ::System::Func_2<::UnityEngine::RaycastHit, ::System::Boolean>** StaticGet___9__13_5()
	{
		return (::System::Func_2<::UnityEngine::RaycastHit, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(BELELNFAGBF___c_TypeDefinitionIndex)->GetStaticField(0x40848);
	}
	static ::System::Action_1<::PipelineCamera::ICameraDataBlender*>** StaticGet___9__13_8()
	{
		return (::System::Action_1<::PipelineCamera::ICameraDataBlender*>**)Il2CppClass::FromTypeDefinitionIndex(BELELNFAGBF___c_TypeDefinitionIndex)->GetStaticField(0x40850);
	}
	static ::System::Action_1<::PipelineCamera::ICameraSubModule_1<::PipelineCamera::WorldBasicCameraData>*>** StaticGet___9__13_4()
	{
		return (::System::Action_1<::PipelineCamera::ICameraSubModule_1<::PipelineCamera::WorldBasicCameraData>*>**)Il2CppClass::FromTypeDefinitionIndex(BELELNFAGBF___c_TypeDefinitionIndex)->GetStaticField(0x40858);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BELELNFAGBF___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BELELNFAGBF___C__CTOR_OFFSET))(this);
	}

	::System::Boolean IEOIGFGKDJK(::UnityEngine::RaycastHit IPONNFJIBCF)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::RaycastHit))((::PBYTE)hIl2Cpp + BELELNFAGBF___C_IEOIGFGKDJK_OFFSET))(this, IPONNFJIBCF);
	}

	::System::Void PNGBNADPIBA(::PipelineCamera::ICameraDataBlender* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::PipelineCamera::ICameraDataBlender*))((::PBYTE)hIl2Cpp + BELELNFAGBF___C_PNGBNADPIBA_OFFSET))(this, OOFOCBNMLHG);
	}

	::PipelineCamera::ICameraSubModule_1<::PipelineCamera::WorldBasicCameraData>* ILPCHKFDGPK()
	{
		return ((::PipelineCamera::ICameraSubModule_1<::PipelineCamera::WorldBasicCameraData>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BELELNFAGBF___C_ILPCHKFDGPK_OFFSET))(this);
	}

	::System::Void FKOJDOJLEJJ(::PipelineCamera::ICameraSubModule_1<::PipelineCamera::WorldBasicCameraData>* MPIKOMDCGHG)
	{
		return ((::System::Void(*)(::PVOID, ::PipelineCamera::ICameraSubModule_1<::PipelineCamera::WorldBasicCameraData>*))((::PBYTE)hIl2Cpp + BELELNFAGBF___C_FKOJDOJLEJJ_OFFSET))(this, MPIKOMDCGHG);
	}

	::System::Void HFHGOJJPKAH(::PipelineCamera::ICameraDataBlender* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::PipelineCamera::ICameraDataBlender*))((::PBYTE)hIl2Cpp + BELELNFAGBF___C_HFHGOJJPKAH_OFFSET))(this, OOFOCBNMLHG);
	}
};
