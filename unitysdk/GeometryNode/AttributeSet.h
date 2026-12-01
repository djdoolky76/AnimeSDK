#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace GeometryNode { class AttributeBase; }
namespace GeometryNode { class FloatAttribute; }
namespace GeometryNode { class IntAttribute; }
namespace GeometryNode { class QuaternionAttribute; }
namespace GeometryNode { class Vector3Attribute; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define GEOMETRYNODE_ATTRIBUTESET_APPENDFROM_OFFSET UNITYSDK_OFFSET(0x1E84EE90)
#define GEOMETRYNODE_ATTRIBUTESET_CLEAR_OFFSET UNITYSDK_OFFSET(0x1E84EC60)
#define GEOMETRYNODE_ATTRIBUTESET_COPYFROM_OFFSET UNITYSDK_OFFSET(0x1E84EA60)
#define GEOMETRYNODE_ATTRIBUTESET_GETCACHED_OFFSET UNITYSDK_OFFSET(0x1E84ECE0)
#define GEOMETRYNODE_ATTRIBUTESET_GETFLOAT_OFFSET UNITYSDK_OFFSET(0x1E84E910)
#define GEOMETRYNODE_ATTRIBUTESET_GETINT_OFFSET UNITYSDK_OFFSET(0x1E84E950)
#define GEOMETRYNODE_ATTRIBUTESET_GETQUATERNION_OFFSET UNITYSDK_OFFSET(0x1E84E6A0)
#define GEOMETRYNODE_ATTRIBUTESET_GETVECTOR3_OFFSET UNITYSDK_OFFSET(0x1E84E6E0)
#define GEOMETRYNODE_ATTRIBUTESET_GET_COUNT_OFFSET UNITYSDK_OFFSET(0x1E84E7F0)
#define GEOMETRYNODE_ATTRIBUTESET_HAS_OFFSET UNITYSDK_OFFSET(0x1E84E390)
#define GEOMETRYNODE_ATTRIBUTESET_RESIZE_OFFSET UNITYSDK_OFFSET(0x1E84E810)
#define GEOMETRYNODE_ATTRIBUTESET_SET_COUNT_OFFSET UNITYSDK_OFFSET(0x1E84E800)
#define GEOMETRYNODE_ATTRIBUTESET_TRYGET_OFFSET UNITYSDK_OFFSET(0x1E84E990)
#define GEOMETRYNODE_ATTRIBUTESET__CTOR_OFFSET UNITYSDK_OFFSET(0x1E84F110)

namespace GeometryNode
{
	inline static constexpr unsigned int AttributeSet_TypeDefinitionIndex = 100032;

	class AttributeSet : public ::System::Object
	{
	public:
		::System::Collections::Generic::Dictionary_2<::System::String*, ::GeometryNode::AttributeBase*>* _cache; // 0x10
		::System::Collections::Generic::Dictionary_2<::System::String*, ::GeometryNode::AttributeBase*>* _map; // 0x18
		::System::Int32 _Count_k__BackingField; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEOMETRYNODE_ATTRIBUTESET__CTOR_OFFSET))(this);
		}

		::System::Int32 get_Count()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GEOMETRYNODE_ATTRIBUTESET_GET_COUNT_OFFSET))(this);
		}

		::System::Void set_Count(::System::Int32 value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GEOMETRYNODE_ATTRIBUTESET_SET_COUNT_OFFSET))(this, value);
		}

		::System::Void Resize(::System::Int32 count)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GEOMETRYNODE_ATTRIBUTESET_RESIZE_OFFSET))(this, count);
		}

		::GeometryNode::FloatAttribute* GetFloat(::System::String* name)
		{
			return ((::GeometryNode::FloatAttribute*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + GEOMETRYNODE_ATTRIBUTESET_GETFLOAT_OFFSET))(this, name);
		}

		::GeometryNode::IntAttribute* GetInt(::System::String* name)
		{
			return ((::GeometryNode::IntAttribute*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + GEOMETRYNODE_ATTRIBUTESET_GETINT_OFFSET))(this, name);
		}

		::GeometryNode::Vector3Attribute* GetVector3(::System::String* name)
		{
			return ((::GeometryNode::Vector3Attribute*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + GEOMETRYNODE_ATTRIBUTESET_GETVECTOR3_OFFSET))(this, name);
		}

		::GeometryNode::QuaternionAttribute* GetQuaternion(::System::String* name)
		{
			return ((::GeometryNode::QuaternionAttribute*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + GEOMETRYNODE_ATTRIBUTESET_GETQUATERNION_OFFSET))(this, name);
		}

		::System::Boolean Has(::System::String* name)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + GEOMETRYNODE_ATTRIBUTESET_HAS_OFFSET))(this, name);
		}

		::System::Boolean TryGet(::System::String* name, ::GeometryNode::AttributeBase*& a)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*, ::GeometryNode::AttributeBase*&))((::PBYTE)hIl2Cpp + GEOMETRYNODE_ATTRIBUTESET_TRYGET_OFFSET))(this, name, a);
		}

		::System::Void CopyFrom(::GeometryNode::AttributeSet* other)
		{
			return ((::System::Void(*)(::PVOID, ::GeometryNode::AttributeSet*))((::PBYTE)hIl2Cpp + GEOMETRYNODE_ATTRIBUTESET_COPYFROM_OFFSET))(this, other);
		}

		::System::Void AppendFrom(::GeometryNode::AttributeSet* other)
		{
			return ((::System::Void(*)(::PVOID, ::GeometryNode::AttributeSet*))((::PBYTE)hIl2Cpp + GEOMETRYNODE_ATTRIBUTESET_APPENDFROM_OFFSET))(this, other);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEOMETRYNODE_ATTRIBUTESET_CLEAR_OFFSET))(this);
		}

		::GeometryNode::AttributeBase* GetCached(::System::String* name, ::GeometryNode::AttributeBase* source)
		{
			return ((::GeometryNode::AttributeBase*(*)(::PVOID, ::System::String*, ::GeometryNode::AttributeBase*))((::PBYTE)hIl2Cpp + GEOMETRYNODE_ATTRIBUTESET_GETCACHED_OFFSET))(this, name, source);
		}
	};
}
