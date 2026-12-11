#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Drawing/KnownColor.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define SYSTEM_DRAWING_KNOWNCOLORTABLE_ENSURECOLORNAMETABLE_OFFSET UNITYSDK_OFFSET(0x147B4F10)
#define SYSTEM_DRAWING_KNOWNCOLORTABLE_ENSURECOLORTABLE_OFFSET UNITYSDK_OFFSET(0x147B2630)
#define SYSTEM_DRAWING_KNOWNCOLORTABLE_INITCOLORNAMETABLE_OFFSET UNITYSDK_OFFSET(0x147B3A20)
#define SYSTEM_DRAWING_KNOWNCOLORTABLE_INITCOLORTABLE_OFFSET UNITYSDK_OFFSET(0x147B2640)
#define SYSTEM_DRAWING_KNOWNCOLORTABLE_KNOWNCOLORTOARGB_OFFSET UNITYSDK_OFFSET(0x147B4EC0)
#define SYSTEM_DRAWING_KNOWNCOLORTABLE_KNOWNCOLORTONAME_OFFSET UNITYSDK_OFFSET(0x147B4F20)
#define SYSTEM_DRAWING_KNOWNCOLORTABLE_UPDATESYSTEMCOLORS_OFFSET UNITYSDK_OFFSET(0x147B4CC0)

namespace System::Drawing
{
	inline static constexpr unsigned int KnownColorTable_TypeDefinitionIndex = 60576;

	class KnownColorTable : public ::System::Object
	{
	public:
		static ::Il2CppArray<::System::Int32>** StaticGet_s_colorTable()
		{
			return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(KnownColorTable_TypeDefinitionIndex)->GetStaticField(0x25E18, 2);
		}
		static ::Il2CppArray<::System::String*>** StaticGet_s_colorNameTable()
		{
			return (::Il2CppArray<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(KnownColorTable_TypeDefinitionIndex)->GetStaticField(0x25E20, 2);
		}

		static ::System::Void EnsureColorTable()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SYSTEM_DRAWING_KNOWNCOLORTABLE_ENSURECOLORTABLE_OFFSET))();
		}

		static ::System::Void InitColorNameTable()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SYSTEM_DRAWING_KNOWNCOLORTABLE_INITCOLORNAMETABLE_OFFSET))();
		}

		static ::System::Void InitColorTable()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SYSTEM_DRAWING_KNOWNCOLORTABLE_INITCOLORTABLE_OFFSET))();
		}

		static ::System::Int32 KnownColorToArgb(::System::Drawing::KnownColor E82EDB15B6C516A7)
		{
			return ((::System::Int32(*)(::System::Drawing::KnownColor))((::PBYTE)hIl2Cpp + SYSTEM_DRAWING_KNOWNCOLORTABLE_KNOWNCOLORTOARGB_OFFSET))(E82EDB15B6C516A7);
		}

		static ::System::Void EnsureColorNameTable()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SYSTEM_DRAWING_KNOWNCOLORTABLE_ENSURECOLORNAMETABLE_OFFSET))();
		}

		static ::System::Void UpdateSystemColors(::Il2CppArray<::System::Int32>* FEF1726BFC1FE91D)
		{
			return ((::System::Void(*)(::Il2CppArray<::System::Int32>*))((::PBYTE)hIl2Cpp + SYSTEM_DRAWING_KNOWNCOLORTABLE_UPDATESYSTEMCOLORS_OFFSET))(FEF1726BFC1FE91D);
		}

		static ::System::String* KnownColorToName(::System::Drawing::KnownColor E82EDB15B6C516A7)
		{
			return ((::System::String*(*)(::System::Drawing::KnownColor))((::PBYTE)hIl2Cpp + SYSTEM_DRAWING_KNOWNCOLORTABLE_KNOWNCOLORTONAME_OFFSET))(E82EDB15B6C516A7);
		}
	};
}
