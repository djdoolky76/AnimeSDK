#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/MaterialPropertyModifierEnumDefine/AbnormalPropertyType.h"
#include "unitysdk/MoleMole/MaterialPropertyModifierEnumDefine/AvatarShaderBlendMode.h"
#include "unitysdk/MoleMole/MaterialPropertyModifierEnumDefine/ChannelEnumType.h"
#include "unitysdk/MoleMole/MaterialPropertyModifierEnumDefine/DistortionChannelType.h"
#include "unitysdk/MoleMole/MaterialPropertyModifierEnumDefine/LightSource.h"
#include "unitysdk/MoleMole/MaterialPropertyModifierEnumDefine/MaskChannelType.h"
#include "unitysdk/MoleMole/MaterialPropertyModifierEnumDefine/MatCapBlendMode.h"
#include "unitysdk/MoleMole/MaterialPropertyModifierEnumDefine/MatCapType.h"
#include "unitysdk/MoleMole/MaterialPropertyModifierEnumDefine/OverrideRimGlowFresnelBlendMode.h"
#include "unitysdk/MoleMole/MaterialPropertyModifierEnumDefine/PointSpace.h"
#include "unitysdk/MoleMole/MaterialPropertyModifierEnumDefine/ScreenMaskUVType.h"
#include "unitysdk/MoleMole/MaterialPropertyModifierEnumDefine/SecondaryEmissionBlendMode.h"
#include "unitysdk/MoleMole/MaterialPropertyModifierEnumDefine/VertexStretchDirectionType.h"
#include "unitysdk/System/Object.h"

namespace Sirenix::OdinInspector { template <typename T> class ValueDropdownList_1; }

#define FFHLALLIBIC__CCTOR_OFFSET UNITYSDK_OFFSET(0x16CA78D0)

inline static constexpr unsigned int FFHLALLIBIC_TypeDefinitionIndex = 60586;

class FFHLALLIBIC : public ::System::Object
{
public:
	static ::Sirenix::OdinInspector::ValueDropdownList_1<::MoleMole::MaterialPropertyModifierEnumDefine::VertexStretchDirectionType>** StaticGet_NHIJONOJPHD()
	{
		return (::Sirenix::OdinInspector::ValueDropdownList_1<::MoleMole::MaterialPropertyModifierEnumDefine::VertexStretchDirectionType>**)Il2CppClass::FromTypeDefinitionIndex(FFHLALLIBIC_TypeDefinitionIndex)->GetStaticField(0x55760);
	}
	static ::Sirenix::OdinInspector::ValueDropdownList_1<::MoleMole::MaterialPropertyModifierEnumDefine::MatCapBlendMode>** StaticGet_MKDJFPADMLD()
	{
		return (::Sirenix::OdinInspector::ValueDropdownList_1<::MoleMole::MaterialPropertyModifierEnumDefine::MatCapBlendMode>**)Il2CppClass::FromTypeDefinitionIndex(FFHLALLIBIC_TypeDefinitionIndex)->GetStaticField(0x55768);
	}
	static ::Sirenix::OdinInspector::ValueDropdownList_1<::MoleMole::MaterialPropertyModifierEnumDefine::LightSource>** StaticGet_PJIHFCNMIMO()
	{
		return (::Sirenix::OdinInspector::ValueDropdownList_1<::MoleMole::MaterialPropertyModifierEnumDefine::LightSource>**)Il2CppClass::FromTypeDefinitionIndex(FFHLALLIBIC_TypeDefinitionIndex)->GetStaticField(0x55770);
	}
	static ::Sirenix::OdinInspector::ValueDropdownList_1<::MoleMole::MaterialPropertyModifierEnumDefine::AvatarShaderBlendMode>** StaticGet_OMLAMGIBLGI()
	{
		return (::Sirenix::OdinInspector::ValueDropdownList_1<::MoleMole::MaterialPropertyModifierEnumDefine::AvatarShaderBlendMode>**)Il2CppClass::FromTypeDefinitionIndex(FFHLALLIBIC_TypeDefinitionIndex)->GetStaticField(0x55778);
	}
	static ::Sirenix::OdinInspector::ValueDropdownList_1<::MoleMole::MaterialPropertyModifierEnumDefine::ChannelEnumType>** StaticGet_OIDNMMLJFOK()
	{
		return (::Sirenix::OdinInspector::ValueDropdownList_1<::MoleMole::MaterialPropertyModifierEnumDefine::ChannelEnumType>**)Il2CppClass::FromTypeDefinitionIndex(FFHLALLIBIC_TypeDefinitionIndex)->GetStaticField(0x55780);
	}
	static ::Sirenix::OdinInspector::ValueDropdownList_1<::MoleMole::MaterialPropertyModifierEnumDefine::PointSpace>** StaticGet_GMPDJLJPILG()
	{
		return (::Sirenix::OdinInspector::ValueDropdownList_1<::MoleMole::MaterialPropertyModifierEnumDefine::PointSpace>**)Il2CppClass::FromTypeDefinitionIndex(FFHLALLIBIC_TypeDefinitionIndex)->GetStaticField(0x55788);
	}
	static ::Sirenix::OdinInspector::ValueDropdownList_1<::MoleMole::MaterialPropertyModifierEnumDefine::MaskChannelType>** StaticGet_PAGBIEDGNLK()
	{
		return (::Sirenix::OdinInspector::ValueDropdownList_1<::MoleMole::MaterialPropertyModifierEnumDefine::MaskChannelType>**)Il2CppClass::FromTypeDefinitionIndex(FFHLALLIBIC_TypeDefinitionIndex)->GetStaticField(0x55790);
	}
	static ::Sirenix::OdinInspector::ValueDropdownList_1<::MoleMole::MaterialPropertyModifierEnumDefine::AbnormalPropertyType>** StaticGet_HJHMGLEDDNG()
	{
		return (::Sirenix::OdinInspector::ValueDropdownList_1<::MoleMole::MaterialPropertyModifierEnumDefine::AbnormalPropertyType>**)Il2CppClass::FromTypeDefinitionIndex(FFHLALLIBIC_TypeDefinitionIndex)->GetStaticField(0x55798);
	}
	static ::Sirenix::OdinInspector::ValueDropdownList_1<::MoleMole::MaterialPropertyModifierEnumDefine::MatCapType>** StaticGet_EHECNGNHFFO()
	{
		return (::Sirenix::OdinInspector::ValueDropdownList_1<::MoleMole::MaterialPropertyModifierEnumDefine::MatCapType>**)Il2CppClass::FromTypeDefinitionIndex(FFHLALLIBIC_TypeDefinitionIndex)->GetStaticField(0x557A0);
	}
	static ::Sirenix::OdinInspector::ValueDropdownList_1<::MoleMole::MaterialPropertyModifierEnumDefine::ScreenMaskUVType>** StaticGet_LCECMHLFLIA()
	{
		return (::Sirenix::OdinInspector::ValueDropdownList_1<::MoleMole::MaterialPropertyModifierEnumDefine::ScreenMaskUVType>**)Il2CppClass::FromTypeDefinitionIndex(FFHLALLIBIC_TypeDefinitionIndex)->GetStaticField(0x557A8);
	}
	static ::Sirenix::OdinInspector::ValueDropdownList_1<::MoleMole::MaterialPropertyModifierEnumDefine::OverrideRimGlowFresnelBlendMode>** StaticGet_OBLLFIJFDIA()
	{
		return (::Sirenix::OdinInspector::ValueDropdownList_1<::MoleMole::MaterialPropertyModifierEnumDefine::OverrideRimGlowFresnelBlendMode>**)Il2CppClass::FromTypeDefinitionIndex(FFHLALLIBIC_TypeDefinitionIndex)->GetStaticField(0x557B0);
	}
	static ::Sirenix::OdinInspector::ValueDropdownList_1<::MoleMole::MaterialPropertyModifierEnumDefine::DistortionChannelType>** StaticGet_JHNDFAMIFCH()
	{
		return (::Sirenix::OdinInspector::ValueDropdownList_1<::MoleMole::MaterialPropertyModifierEnumDefine::DistortionChannelType>**)Il2CppClass::FromTypeDefinitionIndex(FFHLALLIBIC_TypeDefinitionIndex)->GetStaticField(0x557B8);
	}
	static ::Sirenix::OdinInspector::ValueDropdownList_1<::MoleMole::MaterialPropertyModifierEnumDefine::SecondaryEmissionBlendMode>** StaticGet_NCCBIIGDMJF()
	{
		return (::Sirenix::OdinInspector::ValueDropdownList_1<::MoleMole::MaterialPropertyModifierEnumDefine::SecondaryEmissionBlendMode>**)Il2CppClass::FromTypeDefinitionIndex(FFHLALLIBIC_TypeDefinitionIndex)->GetStaticField(0x557C0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FFHLALLIBIC__CCTOR_OFFSET))();
	}
};
