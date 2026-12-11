#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections { class IEnumerator; }
namespace System::Collections::Generic { template <typename T> class IEnumerator_1; }
namespace System::Xml::Linq { class XContainer; }
namespace System::Xml::Linq { class XElement; }
namespace System::Xml::Linq { class XName; }
namespace System::Xml::Linq { class XNode; }

#define SYSTEM_XML_LINQ_XCONTAINER__GETDESCENDANTS_D__38_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x1485AA20)
#define SYSTEM_XML_LINQ_XCONTAINER__GETDESCENDANTS_D__38_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_SYSTEM_XML_LINQ_XELEMENT__GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x1485AC90)
#define SYSTEM_XML_LINQ_XCONTAINER__GETDESCENDANTS_D__38_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_XML_LINQ_XELEMENT__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x1485AC40)
#define SYSTEM_XML_LINQ_XCONTAINER__GETDESCENDANTS_D__38_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x1485AD20)
#define SYSTEM_XML_LINQ_XCONTAINER__GETDESCENDANTS_D__38_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x1485AC80)
#define SYSTEM_XML_LINQ_XCONTAINER__GETDESCENDANTS_D__38_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x1485AC50)
#define SYSTEM_XML_LINQ_XCONTAINER__GETDESCENDANTS_D__38_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1485AA10)
#define SYSTEM_XML_LINQ_XCONTAINER__GETDESCENDANTS_D__38__CTOR_OFFSET UNITYSDK_OFFSET(0x148568D0)

namespace System::Xml::Linq
{
	inline static constexpr unsigned int XContainer__GetDescendants_d__38_TypeDefinitionIndex = 60838;

	class XContainer__GetDescendants_d__38 : public ::System::Object
	{
	public:
		::System::Xml::Linq::XElement* _e_5__3; // 0x10
		::System::Xml::Linq::XContainer* __4__this; // 0x18
		::System::Xml::Linq::XName* name; // 0x20
		::System::Xml::Linq::XName* __3__name; // 0x28
		::System::Xml::Linq::XElement* __2__current; // 0x30
		::System::Xml::Linq::XNode* _n_5__2; // 0x38
		::System::Boolean self; // 0x40
		::System::Boolean __3__self; // 0x41
		::System::Byte _padding0[0x2];
		::System::Int32 __l__initialThreadId; // 0x44
		::System::Int32 __1__state; // 0x48

		::System::Void _ctor(::System::Int32 E4D79C9F8DCE8F33)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_XML_LINQ_XCONTAINER__GETDESCENDANTS_D__38__CTOR_OFFSET))(this, E4D79C9F8DCE8F33);
		}

		::System::Void System_IDisposable_Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_LINQ_XCONTAINER__GETDESCENDANTS_D__38_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
		}

		::System::Boolean MoveNext()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_LINQ_XCONTAINER__GETDESCENDANTS_D__38_MOVENEXT_OFFSET))(this);
		}

		::System::Xml::Linq::XElement* System_Collections_Generic_IEnumerator_System_Xml_Linq_XElement__get_Current()
		{
			return ((::System::Xml::Linq::XElement*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_LINQ_XCONTAINER__GETDESCENDANTS_D__38_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_XML_LINQ_XELEMENT__GET_CURRENT_OFFSET))(this);
		}

		::System::Void System_Collections_IEnumerator_Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_LINQ_XCONTAINER__GETDESCENDANTS_D__38_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
		}

		::System::Object* System_Collections_IEnumerator_get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_LINQ_XCONTAINER__GETDESCENDANTS_D__38_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerator_1<::System::Xml::Linq::XElement*>* System_Collections_Generic_IEnumerable_System_Xml_Linq_XElement__GetEnumerator()
		{
			return ((::System::Collections::Generic::IEnumerator_1<::System::Xml::Linq::XElement*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_LINQ_XCONTAINER__GETDESCENDANTS_D__38_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_SYSTEM_XML_LINQ_XELEMENT__GETENUMERATOR_OFFSET))(this);
		}

		::System::Collections::IEnumerator* System_Collections_IEnumerable_GetEnumerator()
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_LINQ_XCONTAINER__GETDESCENDANTS_D__38_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET))(this);
		}
	};
}
