#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_BASECONFIGNODE_APPLY_OFFSET UNITYSDK_OFFSET(0xC64DFD0)
#define MIHOYO_HYG_BASECONFIGNODE_GETNODEKEY_OFFSET UNITYSDK_OFFSET(0xC64E200)
#define MIHOYO_HYG_BASECONFIGNODE_GET_ISBATCHAPPLYSUPPORTED_OFFSET UNITYSDK_OFFSET(0xC64E1E0)
#define MIHOYO_HYG_BASECONFIGNODE_GET_PARENTNODE_OFFSET UNITYSDK_OFFSET(0xC64E1F0)
#define MIHOYO_HYG_BASECONFIGNODE_INITWITHPARENTNODE_OFFSET UNITYSDK_OFFSET(0xC64E130)
#define MIHOYO_HYG_BASECONFIGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xC64E070)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int BaseConfigNode_TypeDefinitionIndex = 13608;

	class BaseConfigNode : public ::System::Object
	{
	public:
		::System::String* showName; // 0x10
		::System::String* group; // 0x18
		::System::Collections::Generic::List_1<::miHoYo::HYG::BaseConfigNode*>* children; // 0x20
		::miHoYo::HYG::BaseConfigNode* _parentNode; // 0x28
		::System::Boolean defaultOn; // 0x30
		::System::Boolean bOn; // 0x31
		::System::Boolean isChild; // 0x32

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BASECONFIGNODE__CTOR_OFFSET))(this);
		}

		::System::Void Apply(::System::Boolean F5B23DC2CDB0F434)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BASECONFIGNODE_APPLY_OFFSET))(this, F5B23DC2CDB0F434);
		}

		::System::Void InitWithParentNode(::miHoYo::HYG::BaseConfigNode* FE15157990E79166)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::BaseConfigNode*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BASECONFIGNODE_INITWITHPARENTNODE_OFFSET))(this, FE15157990E79166);
		}

		::System::Boolean get_IsBatchApplySupported()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BASECONFIGNODE_GET_ISBATCHAPPLYSUPPORTED_OFFSET))(this);
		}

		::miHoYo::HYG::BaseConfigNode* get_ParentNode()
		{
			return ((::miHoYo::HYG::BaseConfigNode*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BASECONFIGNODE_GET_PARENTNODE_OFFSET))(this);
		}

		::System::String* GetNodeKey()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BASECONFIGNODE_GETNODEKEY_OFFSET))(this);
		}
	};
}
