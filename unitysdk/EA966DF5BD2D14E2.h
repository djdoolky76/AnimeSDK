#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"
#include "unitysdk/miHoYo/HYG/EditorAttr/Units.h"

namespace System { class String; }

#define EA966DF5BD2D14E2__CTOR_1_OFFSET UNITYSDK_OFFSET(0x13D184C0)
#define EA966DF5BD2D14E2__CTOR_2_OFFSET UNITYSDK_OFFSET(0x13D184D0)
#define EA966DF5BD2D14E2__CTOR_3_OFFSET UNITYSDK_OFFSET(0x13D184E0)
#define EA966DF5BD2D14E2__CTOR_4_OFFSET UNITYSDK_OFFSET(0x13D184F0)
#define EA966DF5BD2D14E2__CTOR_5_OFFSET UNITYSDK_OFFSET(0x13D18500)
#define EA966DF5BD2D14E2__CTOR_6_OFFSET UNITYSDK_OFFSET(0x13D18510)
#define EA966DF5BD2D14E2__CTOR_OFFSET UNITYSDK_OFFSET(0x13D184B0)

inline static constexpr unsigned int EA966DF5BD2D14E2_TypeDefinitionIndex = 60025;

class EA966DF5BD2D14E2 : public ::System::Attribute
{
public:
	::System::String* B61A022CAE8014A2; // 0x10
	::System::String* E71BC6CBFBDAA829; // 0x18
	::System::Boolean AED801BAFBB35D61; // 0x20
	::System::Boolean E5E7FC8B53473C99; // 0x21
	::System::Byte _padding0[0x2];
	::miHoYo::HYG::EditorAttr::Units ED56A090B43A6232; // 0x24
	::miHoYo::HYG::EditorAttr::Units A122E97F9F1F4882; // 0x28

	::System::Void _ctor(::miHoYo::HYG::EditorAttr::Units F3832CD45C0F8187)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::EditorAttr::Units))((::PBYTE)hIl2Cpp + EA966DF5BD2D14E2__CTOR_OFFSET))(this, F3832CD45C0F8187);
	}

	::System::Void _ctor_1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EA966DF5BD2D14E2__CTOR_1_OFFSET))(this);
	}

	::System::Void _ctor_2(::System::String* F3832CD45C0F8187)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + EA966DF5BD2D14E2__CTOR_2_OFFSET))(this, F3832CD45C0F8187);
	}

	::System::Void _ctor_3(::System::String* AF3E843CA5826B5C, ::miHoYo::HYG::EditorAttr::Units BAE9B42B29C106CF)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::miHoYo::HYG::EditorAttr::Units))((::PBYTE)hIl2Cpp + EA966DF5BD2D14E2__CTOR_3_OFFSET))(this, AF3E843CA5826B5C, BAE9B42B29C106CF);
	}

	::System::Void _ctor_4(::miHoYo::HYG::EditorAttr::Units AF3E843CA5826B5C, ::System::String* BAE9B42B29C106CF)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::EditorAttr::Units, ::System::String*))((::PBYTE)hIl2Cpp + EA966DF5BD2D14E2__CTOR_4_OFFSET))(this, AF3E843CA5826B5C, BAE9B42B29C106CF);
	}

	::System::Void _ctor_5(::System::String* AF3E843CA5826B5C, ::System::String* BAE9B42B29C106CF)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + EA966DF5BD2D14E2__CTOR_5_OFFSET))(this, AF3E843CA5826B5C, BAE9B42B29C106CF);
	}

	::System::Void _ctor_6(::miHoYo::HYG::EditorAttr::Units AF3E843CA5826B5C, ::miHoYo::HYG::EditorAttr::Units BAE9B42B29C106CF)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::EditorAttr::Units, ::miHoYo::HYG::EditorAttr::Units))((::PBYTE)hIl2Cpp + EA966DF5BD2D14E2__CTOR_6_OFFSET))(this, AF3E843CA5826B5C, BAE9B42B29C106CF);
	}
};
