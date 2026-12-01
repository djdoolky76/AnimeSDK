#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace PipelineCamera { class ICameraDataBlender; }
namespace System { template <typename T> class Action_1; }

#define PMOJJPLOLEH___C_DCLKDFMJALK_OFFSET UNITYSDK_OFFSET(0x1F95C2C0)
#define PMOJJPLOLEH___C_HJGPKHNJKHI_OFFSET UNITYSDK_OFFSET(0x1F95C2D0)
#define PMOJJPLOLEH___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1F95C270)
#define PMOJJPLOLEH___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1F95C2B0)

inline static constexpr unsigned int PMOJJPLOLEH___c_TypeDefinitionIndex = 53554;

class PMOJJPLOLEH___c : public ::System::Object
{
public:
	static ::System::Action_1<::PipelineCamera::ICameraDataBlender*>** StaticGet___9__18_5()
	{
		return (::System::Action_1<::PipelineCamera::ICameraDataBlender*>**)Il2CppClass::FromTypeDefinitionIndex(PMOJJPLOLEH___c_TypeDefinitionIndex)->GetStaticField(0x47E50);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(PMOJJPLOLEH___c_TypeDefinitionIndex)->GetStaticField(0x47E58);
	}
	static ::System::Action_1<::PipelineCamera::ICameraDataBlender*>** StaticGet___9__18_3()
	{
		return (::System::Action_1<::PipelineCamera::ICameraDataBlender*>**)Il2CppClass::FromTypeDefinitionIndex(PMOJJPLOLEH___c_TypeDefinitionIndex)->GetStaticField(0x47E60);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PMOJJPLOLEH___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PMOJJPLOLEH___C__CTOR_OFFSET))(this);
	}

	::System::Void DCLKDFMJALK(::PipelineCamera::ICameraDataBlender* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::PipelineCamera::ICameraDataBlender*))((::PBYTE)hIl2Cpp + PMOJJPLOLEH___C_DCLKDFMJALK_OFFSET))(this, OOFOCBNMLHG);
	}

	::System::Void HJGPKHNJKHI(::PipelineCamera::ICameraDataBlender* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::PipelineCamera::ICameraDataBlender*))((::PBYTE)hIl2Cpp + PMOJJPLOLEH___C_HJGPKHNJKHI_OFFSET))(this, OOFOCBNMLHG);
	}
};
