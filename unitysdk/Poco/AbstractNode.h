#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define POCO_ABSTRACTNODE_ENUMERATEATTRSWITHFILTER_OFFSET UNITYSDK_OFFSET(0xBA0BC40)
#define POCO_ABSTRACTNODE_ENUMERATEATTRS_1_OFFSET UNITYSDK_OFFSET(0xBA0BA10)
#define POCO_ABSTRACTNODE_ENUMERATEATTRS_OFFSET UNITYSDK_OFFSET(0xBA0B220)
#define POCO_ABSTRACTNODE_GETATTR_OFFSET UNITYSDK_OFFSET(0xBA0AA80)
#define POCO_ABSTRACTNODE_GETCHILDREN_OFFSET UNITYSDK_OFFSET(0xBA0B560)
#define POCO_ABSTRACTNODE_GETPARENT_OFFSET UNITYSDK_OFFSET(0xBA0B410)
#define POCO_ABSTRACTNODE_SETATTR_OFFSET UNITYSDK_OFFSET(0xBA0B4B0)
#define POCO_ABSTRACTNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xBA0B600)

namespace Poco
{
	inline static constexpr unsigned int AbstractNode_TypeDefinitionIndex = 9633;

	class AbstractNode : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::System::String*>* requiredAttrs; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + POCO_ABSTRACTNODE__CTOR_OFFSET))(this);
		}

		::System::Object* getAttr(::System::String* EAD39EA318674B37)
		{
			return ((::System::Object*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + POCO_ABSTRACTNODE_GETATTR_OFFSET))(this, EAD39EA318674B37);
		}

		::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Object*>* enumerateAttrs()
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + POCO_ABSTRACTNODE_ENUMERATEATTRS_OFFSET))(this);
		}

		::Poco::AbstractNode* getParent()
		{
			return ((::Poco::AbstractNode*(*)(::PVOID))((::PBYTE)hIl2Cpp + POCO_ABSTRACTNODE_GETPARENT_OFFSET))(this);
		}

		::System::Void setAttr(::System::String* EAD39EA318674B37, ::System::Object* B46EDD121193FFAE)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Object*))((::PBYTE)hIl2Cpp + POCO_ABSTRACTNODE_SETATTR_OFFSET))(this, EAD39EA318674B37, B46EDD121193FFAE);
		}

		::System::Collections::Generic::List_1<::Poco::AbstractNode*>* getChildren()
		{
			return ((::System::Collections::Generic::List_1<::Poco::AbstractNode*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + POCO_ABSTRACTNODE_GETCHILDREN_OFFSET))(this);
		}

		::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Object*>* enumerateAttrs_1(::System::Collections::Generic::HashSet_1<::System::String*>* FD6CC69547740B42)
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Object*>*(*)(::PVOID, ::System::Collections::Generic::HashSet_1<::System::String*>*))((::PBYTE)hIl2Cpp + POCO_ABSTRACTNODE_ENUMERATEATTRS_1_OFFSET))(this, FD6CC69547740B42);
		}

		::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Object*>* enumerateAttrsWithFilter(::System::Collections::Generic::HashSet_1<::System::String*>* FD6CC69547740B42)
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Object*>*(*)(::PVOID, ::System::Collections::Generic::HashSet_1<::System::String*>*))((::PBYTE)hIl2Cpp + POCO_ABSTRACTNODE_ENUMERATEATTRSWITHFILTER_OFFSET))(this, FD6CC69547740B42);
		}
	};
}
