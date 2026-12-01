#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace PipelineCamera { class ICameraDataBlender; }
namespace System { template <typename T> class Action_1; }

#define CDJONNDEGFM___C_FGJMJBBMFAH_OFFSET UNITYSDK_OFFSET(0x126E2E60)
#define CDJONNDEGFM___C_IEOIGFGKDJK_OFFSET UNITYSDK_OFFSET(0x126E2E50)
#define CDJONNDEGFM___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x126E2E00)
#define CDJONNDEGFM___C__CTOR_OFFSET UNITYSDK_OFFSET(0x126E2E40)

inline static constexpr unsigned int CDJONNDEGFM___c_TypeDefinitionIndex = 81352;

class CDJONNDEGFM___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(CDJONNDEGFM___c_TypeDefinitionIndex)->GetStaticField(0x3D630);
	}
	static ::System::Action_1<::PipelineCamera::ICameraDataBlender*>** StaticGet___9__13_5()
	{
		return (::System::Action_1<::PipelineCamera::ICameraDataBlender*>**)Il2CppClass::FromTypeDefinitionIndex(CDJONNDEGFM___c_TypeDefinitionIndex)->GetStaticField(0x3D638);
	}
	static ::System::Action_1<::PipelineCamera::ICameraDataBlender*>** StaticGet___9__13_3()
	{
		return (::System::Action_1<::PipelineCamera::ICameraDataBlender*>**)Il2CppClass::FromTypeDefinitionIndex(CDJONNDEGFM___c_TypeDefinitionIndex)->GetStaticField(0x3D640);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CDJONNDEGFM___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CDJONNDEGFM___C__CTOR_OFFSET))(this);
	}

	::System::Void IEOIGFGKDJK(::PipelineCamera::ICameraDataBlender* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::PipelineCamera::ICameraDataBlender*))((::PBYTE)hIl2Cpp + CDJONNDEGFM___C_IEOIGFGKDJK_OFFSET))(this, OOFOCBNMLHG);
	}

	::System::Void FGJMJBBMFAH(::PipelineCamera::ICameraDataBlender* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::PipelineCamera::ICameraDataBlender*))((::PBYTE)hIl2Cpp + CDJONNDEGFM___C_FGJMJBBMFAH_OFFSET))(this, OOFOCBNMLHG);
	}
};
