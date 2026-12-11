#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/BetterStreamingAssets_BECC9B6C6131BE98.h"

namespace System { class String; }

#define BETTERSTREAMINGASSETS_FILEEXISTS_OFFSET UNITYSDK_OFFSET(0xD7D3CA0)
#define BETTERSTREAMINGASSETS_GETFILEINFO_OFFSET UNITYSDK_OFFSET(0xD7D3DD0)
#define BETTERSTREAMINGASSETS_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xD7D3A80)
#define BETTERSTREAMINGASSETS_READALLBYTES_OFFSET UNITYSDK_OFFSET(0xD7D3AF0)
#define BETTERSTREAMINGASSETS_THROWFILENOTFOUND_OFFSET UNITYSDK_OFFSET(0xD7D3E50)
#define BETTERSTREAMINGASSETS__CCTOR_OFFSET UNITYSDK_OFFSET(0xD7D3A10)

inline static constexpr unsigned int BetterStreamingAssets_TypeDefinitionIndex = 61734;

class BetterStreamingAssets : public ::System::Object
{
public:
	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BETTERSTREAMINGASSETS__CCTOR_OFFSET))();
	}

	static ::Il2CppArray<::System::Byte>* ReadAllBytes(::System::String* F3750C4E81B54C2E)
	{
		return ((::Il2CppArray<::System::Byte>*(*)(::System::String*))((::PBYTE)hIl2Cpp + BETTERSTREAMINGASSETS_READALLBYTES_OFFSET))(F3750C4E81B54C2E);
	}

	static ::System::Boolean FileExists(::System::String* F3750C4E81B54C2E)
	{
		return ((::System::Boolean(*)(::System::String*))((::PBYTE)hIl2Cpp + BETTERSTREAMINGASSETS_FILEEXISTS_OFFSET))(F3750C4E81B54C2E);
	}

	static ::BetterStreamingAssets_BECC9B6C6131BE98 GetFileInfo(::System::String* F3750C4E81B54C2E)
	{
		return ((::BetterStreamingAssets_BECC9B6C6131BE98(*)(::System::String*))((::PBYTE)hIl2Cpp + BETTERSTREAMINGASSETS_GETFILEINFO_OFFSET))(F3750C4E81B54C2E);
	}

	static ::System::Void ThrowFileNotFound(::System::String* F3750C4E81B54C2E)
	{
		return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + BETTERSTREAMINGASSETS_THROWFILENOTFOUND_OFFSET))(F3750C4E81B54C2E);
	}

	static ::System::Void Initialize()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BETTERSTREAMINGASSETS_INITIALIZE_OFFSET))();
	}
};
