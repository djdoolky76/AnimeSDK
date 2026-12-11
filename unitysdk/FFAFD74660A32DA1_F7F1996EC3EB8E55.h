#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FFAFD74660A32DA1;
namespace Proto { class CopyNewBlueprintRsp; }
namespace System { class String; }

#define FFAFD74660A32DA1_F7F1996EC3EB8E55_EC3144D551FAD1E4_OFFSET UNITYSDK_OFFSET(0xB128340)
#define FFAFD74660A32DA1_F7F1996EC3EB8E55_F481C109740F6C66_OFFSET UNITYSDK_OFFSET(0xB128300)
#define FFAFD74660A32DA1_F7F1996EC3EB8E55__CTOR_OFFSET UNITYSDK_OFFSET(0xB1282F0)

inline static constexpr unsigned int FFAFD74660A32DA1_F7F1996EC3EB8E55_TypeDefinitionIndex = 6406;

class FFAFD74660A32DA1_F7F1996EC3EB8E55 : public ::System::Object
{
public:
	::FFAFD74660A32DA1* BC616BB28EA26010; // 0x10
	::System::String* ACFD6DF5C0BB675F; // 0x18
	::System::UInt64 BFEBD9C10181AE02; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFAFD74660A32DA1_F7F1996EC3EB8E55__CTOR_OFFSET))(this);
	}

	::System::Boolean F481C109740F6C66()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FFAFD74660A32DA1_F7F1996EC3EB8E55_F481C109740F6C66_OFFSET))(this);
	}

	::System::Void EC3144D551FAD1E4(::Proto::CopyNewBlueprintRsp* B211F7802949BF11)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::CopyNewBlueprintRsp*))((::PBYTE)hIl2Cpp + FFAFD74660A32DA1_F7F1996EC3EB8E55_EC3144D551FAD1E4_OFFSET))(this, B211F7802949BF11);
	}
};
