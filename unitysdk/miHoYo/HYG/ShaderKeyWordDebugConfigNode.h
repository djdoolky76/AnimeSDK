#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/BaseConfigNode.h"
#include "unitysdk/miHoYo/HYG/ShaderKeyWordDebugConfigNode_EValueCaleRule.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_SHADERKEYWORDDEBUGCONFIGNODE_APPLY_OFFSET UNITYSDK_OFFSET(0x895DF40)
#define MIHOYO_HYG_SHADERKEYWORDDEBUGCONFIGNODE_DISABLEKEYWORD_OFFSET UNITYSDK_OFFSET(0x895DA10)
#define MIHOYO_HYG_SHADERKEYWORDDEBUGCONFIGNODE_GETSHADERGLOBALVALUE_1_OFFSET UNITYSDK_OFFSET(0x895DC90)
#define MIHOYO_HYG_SHADERKEYWORDDEBUGCONFIGNODE_GETSHADERGLOBALVALUE_OFFSET UNITYSDK_OFFSET(0x895DB70)
#define MIHOYO_HYG_SHADERKEYWORDDEBUGCONFIGNODE_INITWITHPARENTNODE_OFFSET UNITYSDK_OFFSET(0x895E210)
#define MIHOYO_HYG_SHADERKEYWORDDEBUGCONFIGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x895D9F0)
#define MIHOYO_HYG_SHADERKEYWORDDEBUGCONFIGNODE___IFIXBASEPROXY_APPLY_OFFSET UNITYSDK_OFFSET(0x895E340)
#define MIHOYO_HYG_SHADERKEYWORDDEBUGCONFIGNODE___IFIXBASEPROXY_INITWITHPARENTNODE_OFFSET UNITYSDK_OFFSET(0x895D9E0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int ShaderKeyWordDebugConfigNode_TypeDefinitionIndex = 19890;

	class ShaderKeyWordDebugConfigNode : public ::miHoYo::HYG::BaseConfigNode
	{
	public:
		::System::String* shaderKeyWord; // 0x38
		::System::String* shaderPropertyName; // 0x40
		::miHoYo::HYG::ShaderKeyWordDebugConfigNode_EValueCaleRule valueCaleRule; // 0x48
		::System::Int32 value; // 0x4C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SHADERKEYWORDDEBUGCONFIGNODE__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_InitWithParentNode(::miHoYo::HYG::BaseConfigNode* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::BaseConfigNode*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SHADERKEYWORDDEBUGCONFIGNODE___IFIXBASEPROXY_INITWITHPARENTNODE_OFFSET))(this, BB578268137759BE);
		}

		static ::System::Void DisableKeyword(::System::String* B62179664679D319)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SHADERKEYWORDDEBUGCONFIGNODE_DISABLEKEYWORD_OFFSET))(B62179664679D319);
		}

		::System::Int32 GetShaderGlobalValue()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SHADERKEYWORDDEBUGCONFIGNODE_GETSHADERGLOBALVALUE_OFFSET))(this);
		}

		::System::Void Apply(::System::Boolean F5B23DC2CDB0F434)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SHADERKEYWORDDEBUGCONFIGNODE_APPLY_OFFSET))(this, F5B23DC2CDB0F434);
		}

		::System::Int32 GetShaderGlobalValue_1(::miHoYo::HYG::ShaderKeyWordDebugConfigNode_EValueCaleRule AA8727E4797B59AB, ::System::Collections::Generic::List_1<::miHoYo::HYG::BaseConfigNode*>* B4B27C462AFCD8FA)
		{
			return ((::System::Int32(*)(::PVOID, ::miHoYo::HYG::ShaderKeyWordDebugConfigNode_EValueCaleRule, ::System::Collections::Generic::List_1<::miHoYo::HYG::BaseConfigNode*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SHADERKEYWORDDEBUGCONFIGNODE_GETSHADERGLOBALVALUE_1_OFFSET))(this, AA8727E4797B59AB, B4B27C462AFCD8FA);
		}

		::System::Void InitWithParentNode(::miHoYo::HYG::BaseConfigNode* FE15157990E79166)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::BaseConfigNode*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SHADERKEYWORDDEBUGCONFIGNODE_INITWITHPARENTNODE_OFFSET))(this, FE15157990E79166);
		}

		::System::Void __iFixBaseProxy_Apply(::System::Boolean BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SHADERKEYWORDDEBUGCONFIGNODE___IFIXBASEPROXY_APPLY_OFFSET))(this, BB578268137759BE);
		}
	};
}
