#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/FurnitureEdit/Command/ExecuteSource.h"

class E190EABDEE6B585A;
namespace System { class Action; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define BA19A9AF2B4669EC_A2A07009606FEC3C_OFFSET UNITYSDK_OFFSET(0x9E555A0)
#define BA19A9AF2B4669EC_A3B2AC290CF6DAFE_OFFSET UNITYSDK_OFFSET(0x9E556F0)
#define BA19A9AF2B4669EC_EBAB35BC9CED65C3_OFFSET UNITYSDK_OFFSET(0x9E55420)
#define BA19A9AF2B4669EC_F50FA0F78711FA2F_OFFSET UNITYSDK_OFFSET(0x9E55D50)
#define BA19A9AF2B4669EC_F875251081BAA022_OFFSET UNITYSDK_OFFSET(0x9E55AB0)
#define BA19A9AF2B4669EC__CTOR_OFFSET UNITYSDK_OFFSET(0x9E55A00)

inline static constexpr unsigned int BA19A9AF2B4669EC_TypeDefinitionIndex = 23182;

class BA19A9AF2B4669EC : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::E190EABDEE6B585A*>* A85493D512BF3D41; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BA19A9AF2B4669EC__CTOR_OFFSET))(this);
	}

	::System::Void EBAB35BC9CED65C3(::miHoYo::HYG::FurnitureEdit::Command::ExecuteSource F9AE58E155D906EE, ::System::Action* AC076349D84DE1D2)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::FurnitureEdit::Command::ExecuteSource, ::System::Action*))((::PBYTE)hIl2Cpp + BA19A9AF2B4669EC_EBAB35BC9CED65C3_OFFSET))(this, F9AE58E155D906EE, AC076349D84DE1D2);
	}

	::System::Void A2A07009606FEC3C(::E190EABDEE6B585A* A1EA4D8F84478ED1)
	{
		return ((::System::Void(*)(::PVOID, ::E190EABDEE6B585A*))((::PBYTE)hIl2Cpp + BA19A9AF2B4669EC_A2A07009606FEC3C_OFFSET))(this, A1EA4D8F84478ED1);
	}

	::System::String* A3B2AC290CF6DAFE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BA19A9AF2B4669EC_A3B2AC290CF6DAFE_OFFSET))(this);
	}

	::E190EABDEE6B585A* F875251081BAA022()
	{
		return ((::E190EABDEE6B585A*(*)(::PVOID))((::PBYTE)hIl2Cpp + BA19A9AF2B4669EC_F875251081BAA022_OFFSET))(this);
	}

	::System::String* F50FA0F78711FA2F()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BA19A9AF2B4669EC_F50FA0F78711FA2F_OFFSET))(this);
	}
};
