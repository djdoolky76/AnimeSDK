#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Localization { class TextMapCheckData; }

#define B70ED79012907AFA_A22672CCE9717522_OFFSET UNITYSDK_OFFSET(0xB1476C0)
#define B70ED79012907AFA_B1A5CFDBDC445C9B_OFFSET UNITYSDK_OFFSET(0xB147240)
#define B70ED79012907AFA_B259331F67F812E8_OFFSET UNITYSDK_OFFSET(0xB147330)
#define B70ED79012907AFA_E19184EA9BC7E285_OFFSET UNITYSDK_OFFSET(0xB1470F0)
#define B70ED79012907AFA_EAC4063F9EDE25E6_OFFSET UNITYSDK_OFFSET(0xB1475C0)
#define B70ED79012907AFA__CTOR_OFFSET UNITYSDK_OFFSET(0xB147230)

inline static constexpr unsigned int B70ED79012907AFA_TypeDefinitionIndex = 6472;

class B70ED79012907AFA : public ::System::Object
{
public:
	// static const ::System::String* BB62D7D42F7E6253; // 0x0
	// static const ::System::UInt32 F7F745C9EF97CE44 = 0x0; // 0x0
	::System::String* EB7F18FAD1FB380A; // 0x10
	::System::Collections::Generic::HashSet_1<::System::String*>* EAA926D9647FC6E2; // 0x18
	::System::String* F70FDBCF6787E861; // 0x20
	::System::String* AB42048002FCEB39; // 0x28
	::System::String* A84D075F8964168F; // 0x30
	::System::UInt64 AECFDE2AB19655CD; // 0x38
	::System::UInt32 E9C1DE95DB507FA4; // 0x40
	::System::Boolean E55A417A3B3368D6; // 0x44
	::System::Boolean F2A1E5B303E5B27C; // 0x45

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B70ED79012907AFA__CTOR_OFFSET))(this);
	}

	::miHoYo::HYG::Localization::TextMapCheckData* E19184EA9BC7E285(::System::String* EE7BAD7D08F5004D)
	{
		return ((::miHoYo::HYG::Localization::TextMapCheckData*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + B70ED79012907AFA_E19184EA9BC7E285_OFFSET))(this, EE7BAD7D08F5004D);
	}

	static ::System::Boolean B1A5CFDBDC445C9B(::System::String* F70FDBCF6787E861)
	{
		return ((::System::Boolean(*)(::System::String*))((::PBYTE)hIl2Cpp + B70ED79012907AFA_B1A5CFDBDC445C9B_OFFSET))(F70FDBCF6787E861);
	}

	::System::Collections::Generic::List_1<::miHoYo::HYG::Localization::TextMapCheckData*>* B259331F67F812E8()
	{
		return ((::System::Collections::Generic::List_1<::miHoYo::HYG::Localization::TextMapCheckData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + B70ED79012907AFA_B259331F67F812E8_OFFSET))(this);
	}

	static ::System::Boolean EAC4063F9EDE25E6(::System::String* F70FDBCF6787E861)
	{
		return ((::System::Boolean(*)(::System::String*))((::PBYTE)hIl2Cpp + B70ED79012907AFA_EAC4063F9EDE25E6_OFFSET))(F70FDBCF6787E861);
	}

	::System::Boolean A22672CCE9717522(::System::String* EE7BAD7D08F5004D)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + B70ED79012907AFA_A22672CCE9717522_OFFSET))(this, EE7BAD7D08F5004D);
	}
};
