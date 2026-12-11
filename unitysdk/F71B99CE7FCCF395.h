#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/ConfigDatabase.h"
#include "unitysdk/FAF4D7F185C61E7D.h"

namespace System { class String; }
namespace miHoYo::HYG::DOAnimation { class ClipBakeDatabaseCompact; }

#define F71B99CE7FCCF395_A52F03B903D4FC43_OFFSET UNITYSDK_OFFSET(0xB604BE0)
#define F71B99CE7FCCF395_A8D8632552743CF1_OFFSET UNITYSDK_OFFSET(0xB604F10)
#define F71B99CE7FCCF395_F00CF66FC58DE2E8_OFFSET UNITYSDK_OFFSET(0xB604E70)
#define F71B99CE7FCCF395_F61B0468B7FCAD6A_OFFSET UNITYSDK_OFFSET(0xB604D30)
#define F71B99CE7FCCF395_FA2D59EEBF9B84D4_OFFSET UNITYSDK_OFFSET(0xB604FC0)
#define F71B99CE7FCCF395__CTOR_OFFSET UNITYSDK_OFFSET(0xB604FB0)

inline static constexpr unsigned int F71B99CE7FCCF395_TypeDefinitionIndex = 8204;

class F71B99CE7FCCF395 : public ::miHoYo::HYG::ConfigDatabase
{
public:
	// static const ::System::String* AFA57171CC62AECC; // 0x0
	// static const ::System::String* AA6AB81AC871541F; // 0x0
	::miHoYo::HYG::DOAnimation::ClipBakeDatabaseCompact* BD80E391F64671DB; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F71B99CE7FCCF395__CTOR_OFFSET))(this);
	}

	::System::Boolean A52F03B903D4FC43(::System::String* AAC35E976662483A, ::FAF4D7F185C61E7D& B7242121A7446A8B)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*, ::FAF4D7F185C61E7D&))((::PBYTE)hIl2Cpp + F71B99CE7FCCF395_A52F03B903D4FC43_OFFSET))(this, AAC35E976662483A, B7242121A7446A8B);
	}

	::System::Void F61B0468B7FCAD6A()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F71B99CE7FCCF395_F61B0468B7FCAD6A_OFFSET))(this);
	}

	::System::Void F00CF66FC58DE2E8()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F71B99CE7FCCF395_F00CF66FC58DE2E8_OFFSET))(this);
	}

	::System::Void A8D8632552743CF1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F71B99CE7FCCF395_A8D8632552743CF1_OFFSET))(this);
	}

	::System::Void FA2D59EEBF9B84D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F71B99CE7FCCF395_FA2D59EEBF9B84D4_OFFSET))(this);
	}
};
