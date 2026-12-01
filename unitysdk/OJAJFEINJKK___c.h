#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace PipelineCamera { class ICameraDataBlender; }
namespace System { template <typename T> class Action_1; }

#define OJAJFEINJKK___C_FGJMJBBMFAH_OFFSET UNITYSDK_OFFSET(0x143E0EF0)
#define OJAJFEINJKK___C_IEOIGFGKDJK_OFFSET UNITYSDK_OFFSET(0x143E0F00)
#define OJAJFEINJKK___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x143E0EA0)
#define OJAJFEINJKK___C__CTOR_OFFSET UNITYSDK_OFFSET(0x143E0EE0)

inline static constexpr unsigned int OJAJFEINJKK___c_TypeDefinitionIndex = 73869;

class OJAJFEINJKK___c : public ::System::Object
{
public:
	static ::System::Action_1<::PipelineCamera::ICameraDataBlender*>** StaticGet___9__13_5()
	{
		return (::System::Action_1<::PipelineCamera::ICameraDataBlender*>**)Il2CppClass::FromTypeDefinitionIndex(OJAJFEINJKK___c_TypeDefinitionIndex)->GetStaticField(0x539F0);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(OJAJFEINJKK___c_TypeDefinitionIndex)->GetStaticField(0x539F8);
	}
	static ::System::Action_1<::PipelineCamera::ICameraDataBlender*>** StaticGet___9__13_3()
	{
		return (::System::Action_1<::PipelineCamera::ICameraDataBlender*>**)Il2CppClass::FromTypeDefinitionIndex(OJAJFEINJKK___c_TypeDefinitionIndex)->GetStaticField(0x53A00);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + OJAJFEINJKK___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OJAJFEINJKK___C__CTOR_OFFSET))(this);
	}

	::System::Void FGJMJBBMFAH(::PipelineCamera::ICameraDataBlender* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::PipelineCamera::ICameraDataBlender*))((::PBYTE)hIl2Cpp + OJAJFEINJKK___C_FGJMJBBMFAH_OFFSET))(this, OOFOCBNMLHG);
	}

	::System::Void IEOIGFGKDJK(::PipelineCamera::ICameraDataBlender* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::PipelineCamera::ICameraDataBlender*))((::PBYTE)hIl2Cpp + OJAJFEINJKK___C_IEOIGFGKDJK_OFFSET))(this, OOFOCBNMLHG);
	}
};
